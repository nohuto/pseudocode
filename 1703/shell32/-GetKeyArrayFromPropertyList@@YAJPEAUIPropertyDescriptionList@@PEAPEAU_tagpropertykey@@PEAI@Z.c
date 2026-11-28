/*
 * XREFs of ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1800EC2D8
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x1800EA0C0 (SHAddDefaultPropertiesByExt.c)
 *     SHAddDefaultProperties @ 0x18023D3F8 (SHAddDefaultProperties.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18039404C (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x180396CE0 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyList(
        struct IPropertyDescriptionList *a1,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  int v6; // ebx
  struct _tagpropertykey *v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  void *v12; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, void **))a1->lpVtbl->GetCount)(a1, &v12);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( is_mul_ok((unsigned int)v12, 0x14uLL) )
    {
      v6 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v12, 64, 20LL * (unsigned int)v12, &hMem);
      if ( v6 >= 0 )
      {
        v7 = (struct _tagpropertykey *)hMem;
        v8 = 0LL;
        while ( 1 )
        {
          v9 = (unsigned int)v12;
          if ( (unsigned int)v8 >= (unsigned int)v12 )
            break;
          v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, HLOCAL *))a1->lpVtbl->GetAt)(
                 a1,
                 (unsigned int)v8,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &hMem);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(HLOCAL, struct _tagpropertykey *))(*(_QWORD *)hMem + 24LL))(hMem, &v7[v8]);
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
          }
          v8 = (unsigned int)(v8 + 1);
          if ( v6 < 0 )
          {
            v9 = (unsigned int)v12;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          *a3 = v9;
          *a2 = v7;
          v7 = 0LL;
        }
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
