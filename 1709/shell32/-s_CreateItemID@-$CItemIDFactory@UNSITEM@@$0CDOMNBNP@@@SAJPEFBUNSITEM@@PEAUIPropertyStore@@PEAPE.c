/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180339B20
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803392A0 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803394A0 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?s_Alloc@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18047ED90 (-s_Alloc@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,602722783>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // r9
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  v7 = a2;
  if ( a2 )
  {
    v8 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v4 = Size;
  }
  v9 = CItemIDFactory<ITEM_ID,427229478>::s_Alloc((unsigned int)(v4 + 12) + 2LL, a4, a3, v7);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 6) = 602722783;
    *(_WORD *)(v9 + 10) = Size;
    *(_WORD *)(v9 + 12) = 4;
    v11 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v10 + 18), Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v10;
    v8 = 0;
  }
  else
  {
    v11 = Src;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
