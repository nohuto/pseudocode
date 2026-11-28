/*
 * XREFs of ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1801439D8
 * Callers:
 *     AssocGetDetailsOfPropKeyEx @ 0x180123F54 (AssocGetDetailsOfPropKeyEx.c)
 *     AssocGetPropListForExt @ 0x1801372F0 (AssocGetPropListForExt.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ @ 0x1800422B0 (--1-$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ.c)
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2910 (-QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAssocAt(struct IQueryAssociations *a1, unsigned int a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  int v6; // ebx
  __int64 v7; // rdi
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **); // rax
  int String; // eax
  __int64 v13; // r8
  CAssocArray *v14; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = a2;
  if ( a2 >= 0x14 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v14 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, CAssocArray **))lpVtbl->Init)(
           a1,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v14);
    if ( v6 >= 0 )
    {
      v7 = 8 * v4;
      v8 = *(const unsigned __int16 **)&off_1805B47E0[v7 + 4];
      v9 = off_1805B47E0[v7 + 2];
      v10 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v14 + 24LL);
      if ( v10 == CAssocArray::QueryString )
        String = CAssocArray::QueryString((__int64)v14, v9, v8, a3);
      else
        String = v10((__int64)v14, v9, v8, a3);
      v6 = String;
      if ( String < 0 )
      {
        v13 = *(_QWORD *)&off_1805B47E0[v7 + 6];
        if ( v13 )
          v6 = (*(__int64 (__fastcall **)(CAssocArray *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 off_1805B47E0[v7 + 2],
                 v13,
                 a3);
      }
    }
    ATL::CComPtr<IAssociationArray>::~CComPtr<IAssociationArray>(&v14);
  }
  return (unsigned int)v6;
}
