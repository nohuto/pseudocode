/*
 * XREFs of ?_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z @ 0x18000634C
 * Callers:
 *     ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1800061C4 (-_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssocia.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ReadAssociationElement(struct IXmlReader *a1, struct AssociationElement *a2)
{
  char *v2; // r14
  struct AssociationElement *v3; // r15
  int v6; // ebx
  __int64 v7; // rdx
  char *v8; // r8
  struct AssociationElement *v9; // rcx
  __int16 v10; // ax
  signed __int64 v12; // r8
  __int16 v13; // ax
  char *v14; // r8
  __int16 v15; // ax
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  LPCWCH v17; // [rsp+38h] [rbp-40h] BYREF

  v2 = (char *)a2 + 1040;
  v3 = (struct AssociationElement *)((char *)a2 + 1120);
  *(_WORD *)a2 = 0;
  *((_WORD *)a2 + 260) = 0;
  *((_WORD *)a2 + 520) = 0;
  *((_BYTE *)a2 + 1118) = 0;
  *((_WORD *)a2 + 560) = 0;
  v6 = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1);
  if ( v6 >= 0 )
  {
    while ( 1 )
    {
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetValue)(a1, &v17, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
      {
        v7 = 260LL;
        v12 = (char *)v17 - (char *)a2;
        v9 = a2;
        v6 = 0;
        do
        {
          if ( v7 == -2147483386 )
            break;
          v13 = *(_WORD *)((char *)v9 + v12);
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          v9 = (struct AssociationElement *)((char *)v9 + 2);
          --v7;
        }
        while ( v7 );
        goto LABEL_14;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, L"ApplyOnUpgrade", -1, 1) == 2 )
      {
        *((_BYTE *)a2 + 1118) = CompareStringOrdinal(v17, -1, L"true", -1, 1) == 2;
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
        {
          v7 = 390LL;
          v14 = (char *)((char *)v17 - (char *)v3);
          v9 = v3;
          v6 = 0;
          do
          {
            if ( v7 == -2147483256 )
              break;
            v15 = *(_WORD *)((char *)v9 + (_QWORD)v14);
            if ( !v15 )
              break;
            *(_WORD *)v9 = v15;
            v9 = (struct AssociationElement *)((char *)v9 + 2);
            --v7;
          }
          while ( v7 );
LABEL_14:
          if ( !v7 )
          {
            v9 = (struct AssociationElement *)((char *)v9 - 2);
            v6 = -2147024774;
          }
          *(_WORD *)v9 = 0;
          goto LABEL_17;
        }
        if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
          v6 = -2147467259;
      }
LABEL_17:
      if ( v6 < 0 )
        return (unsigned int)v6;
      if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
      {
        if ( !*(_WORD *)a2 || !*(_WORD *)v2 )
          return (unsigned int)-2147467259;
        return (unsigned int)v6;
      }
    }
    v7 = 39LL;
    v8 = (char *)((char *)v17 - v2);
    v9 = (struct AssociationElement *)v2;
    v6 = 0;
    do
    {
      if ( v7 == -2147483607 )
        break;
      v10 = *(_WORD *)((char *)v9 + (_QWORD)v8);
      if ( !v10 )
        break;
      *(_WORD *)v9 = v10;
      v9 = (struct AssociationElement *)((char *)v9 + 2);
      --v7;
    }
    while ( v7 );
    goto LABEL_14;
  }
  return (unsigned int)v6;
}
