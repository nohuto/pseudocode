/*
 * XREFs of ?_ModifyItemUncommittedInternal@CItemLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4ModificationOperation@@@Z @ 0x1805C3220
 * Callers:
 *     ?_ModifyItemUncommittedInternal@CPortraitTileLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4ModificationOperation@@@Z @ 0x1805BDA40 (-_ModifyItemUncommittedInternal@CPortraitTileLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4Modi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DisplaceItemsFromRect@CItemLayoutDisplacement@@QEAAJAEBUCRect@Geometry@@0PEAUICellArrayManager@@@Z @ 0x1805C448C (-DisplaceItemsFromRect@CItemLayoutDisplacement@@QEAAJAEBUCRect@Geometry@@0PEAUICellArrayManager@.c)
 */

__int64 __fastcall CItemLayoutResolver::_ModifyItemUncommittedInternal(
        struct ICellArrayManager **a1,
        __int64 a2,
        int *a3,
        int a4)
{
  int v4; // eax
  int v8; // r14d
  struct ICellArrayManager *v9; // rdi
  struct ICellArrayManager *v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  __m128i si128; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF

  v4 = *a3;
  si128 = 0uLL;
  v16 = 0uLL;
  LODWORD(v15) = v4;
  *(_QWORD *)((char *)&v15 + 4) = *(_QWORD *)(a3 + 1);
  HIDWORD(v15) = a3[3];
  v8 = (*((__int64 (__fastcall **)(struct ICellArrayManager **, __int128 *, __m128i *))*a1 + 40))(a1, &v16, &si128);
  if ( v8 >= 0 )
  {
    v9 = a1[6];
    si128 = 0uLL;
    if ( (*(int (__fastcall **)(struct ICellArrayManager *, __int64, __m128i *))(*(_QWORD *)v9 + 112LL))(v9, a2, &si128) < 0 )
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v8 = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int64))(*(_QWORD *)a1[6] + 192LL))(a1[6], a2);
    (*(void (__fastcall **)(struct ICellArrayManager *, __int128 *))(*(_QWORD *)a1[6] + 136LL))(a1[6], &v15);
    if ( v8 >= 0 )
    {
      v8 = CItemLayoutDisplacement::DisplaceItemsFromRect(
             (CItemLayoutDisplacement *)(a1 + 7),
             (const struct Geometry::CRect *)&v15,
             (const struct Geometry::CRect *)&si128,
             a1[6]);
      if ( v8 >= 0 )
      {
        v10 = a1[6];
        v16 = v15;
        v11 = *(_QWORD *)v10;
        if ( a4 )
          v12 = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int64, __int128 *))(v11 + 176))(v10, a2, &v16);
        else
          v12 = (*(__int64 (__fastcall **)(struct ICellArrayManager *, __int64, __int128 *))(v11 + 184))(v10, a2, &v16);
        v8 = v12;
      }
    }
    (*(void (__fastcall **)(struct ICellArrayManager *, __int64))(*(_QWORD *)a1[6] + 200LL))(a1[6], a2);
    if ( v8 >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(struct ICellArrayManager **, __m128i *, __int128 *))*a1 + 41))(
                             a1,
                             &si128,
                             &v15);
  }
  return (unsigned int)v8;
}
