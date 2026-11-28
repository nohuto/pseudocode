/*
 * XREFs of ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180405A54
 * Callers:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18040572C (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z @ 0x180405850 (-_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z.c)
 */

__int64 __fastcall _ReadDefaultAssociationsElement(struct IXmlReader *a1, _QWORD *a2)
{
  int AssociationElement; // ebx
  void *v6; // rcx
  void *v7; // rdi
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+40h] [rbp-28h] BYREF

  AssociationElement = 0;
  while ( !AssociationElement )
  {
    AssociationElement = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a1->lpVtbl->Read)(a1, &v12);
    if ( AssociationElement >= 0 )
    {
      if ( v12 == 1 )
      {
        AssociationElement = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
                               a1,
                               &lpString1,
                               0LL);
        if ( AssociationElement >= 0 )
        {
          if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) == 2 )
          {
            AssociationElement = CTCoAllocPolicy::Alloc(v6, 1, 0x76CuLL, &pv);
            if ( AssociationElement >= 0 )
            {
              v7 = pv;
              AssociationElement = _ReadAssociationElement(a1, (struct AssociationElement *)pv);
              if ( AssociationElement >= 0 )
              {
                v8 = a2[1];
                AssociationElement = 0;
                if ( v8 != a2[3]
                  || (AssociationElement = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                             (__int64)a2,
                                             v8 + 1),
                      AssociationElement >= 0) )
                {
                  v9 = (_QWORD *)(*a2 + 8 * a2[1]++);
                  if ( v9 )
                    *v9 = v7;
                }
                if ( AssociationElement >= 0 )
                  v7 = 0LL;
                pv = v7;
              }
              CoTaskMemFree(v7);
            }
          }
          else
          {
            AssociationElement = -2147467259;
          }
        }
      }
      else if ( v12 == 15 )
      {
        return (unsigned int)AssociationElement;
      }
    }
  }
  return (unsigned int)AssociationElement;
}
