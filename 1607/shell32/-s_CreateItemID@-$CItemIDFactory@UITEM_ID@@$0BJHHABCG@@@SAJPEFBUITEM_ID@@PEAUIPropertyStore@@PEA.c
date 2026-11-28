/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18038FB00
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038D074 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_Alloc@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1803CF208 (-s_Alloc@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<ITEM_ID,427229478>::s_CreateItemID(
        _DWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // r9
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  v7 = a2;
  if ( a2 )
  {
    v9 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v15);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v9 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v4 = Size;
  }
  v10 = CItemIDFactory<ITEM_ID,427229478>::s_Alloc((unsigned int)(v4 + 12) + 2LL, a4, a3, v7);
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)(v10 + 6) = 427229478;
    *(_WORD *)(v10 + 10) = Size;
    *(_WORD *)(v10 + 12) = 4;
    if ( a1 )
      *(_DWORD *)(v10 + 14) = *a1;
    v12 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v11 + 18), Src, (unsigned int)Size);
      v12 = Src;
    }
    *a3 = v11;
    v9 = 0;
  }
  else
  {
    v12 = Src;
    v9 = -2147024882;
  }
  CoTaskMemFree(v12);
  return (unsigned int)v9;
}
