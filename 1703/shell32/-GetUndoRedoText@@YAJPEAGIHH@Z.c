/*
 * XREFs of ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180277DC4
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801CF5B0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x1801FE310 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180277D40 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x180012D90 (SHGetThreadUndoManager.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUndoRedoText(unsigned __int16 *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r9
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF

  *a1 = 0;
  ppv = 0LL;
  v8 = SHGetThreadUndoManager(&ppv);
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    v9 = *(_QWORD *)ppv;
    if ( a4 )
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 80))(ppv, &v19);
    else
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 88))(ppv, &v19);
    v11 = 0LL;
    v21 = 0LL;
    v8 = v10;
    if ( v10 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))(*(_QWORD *)v19 + 24LL))(
              v19,
              1LL,
              &v21,
              0LL);
      v11 = v21;
      v8 = v12;
    }
    v13 = 0LL;
    v22 = 0LL;
    if ( v8 >= 0 )
    {
      if ( v11 )
      {
        v14 = (**v11)(v11, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v22);
        v13 = v22;
        v8 = v14;
      }
      if ( v8 >= 0 && v13 )
        (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, a1, a2, a3);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
    v15 = v19;
    v19 = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = v21;
    v21 = 0LL;
    if ( v16 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v16)[2])(v16);
    v17 = v22;
    v22 = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v8;
}
