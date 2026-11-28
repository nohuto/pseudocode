/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180009D48
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18000A0CC (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?s_Alloc@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18000A064 (-s_Alloc@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::s_CreateItemID(
        _OWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3)
{
  int v3; // eax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // r9
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v3 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  v5 = a2;
  if ( a2 )
  {
    v7 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v13);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v13 + 40LL))(v13, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v3 = Size;
  }
  v8 = CItemIDFactory<PCSETTINGIDL,2226236028>::s_Alloc((unsigned int)(v3 + 24) + 2LL, a2, a3, v5);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 6) = -2068731268;
    *(_WORD *)(v8 + 10) = Size;
    *(_WORD *)(v8 + 12) = 16;
    if ( a1 )
      *(_OWORD *)(v8 + 14) = *a1;
    v10 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v9 + 30), Src, (unsigned int)Size);
      v10 = Src;
    }
    *a3 = v9;
    v7 = 0;
  }
  else
  {
    v10 = Src;
    v7 = -2147024882;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
