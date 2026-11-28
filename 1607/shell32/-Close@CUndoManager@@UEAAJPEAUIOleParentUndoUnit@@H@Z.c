/*
 * XREFs of ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x18018B380
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x18018B980 (-Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUndoManager::Close(CUndoManager *this, struct IOleParentUndoUnit *a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // edx
  __int64 *v8; // r14
  __int64 v9; // rcx
  int v11; // edx
  CCommonParentUndoUnit *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v7 = *((_DWORD *)this + 44);
    if ( v7 )
    {
      v11 = v7 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          return (unsigned int)-2147467259;
        v12 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v12 = (CUndoManager *)((char *)this + 88);
      }
      return (unsigned int)CCommonParentUndoUnit::Close(v12, a2, a3);
    }
    v8 = (__int64 *)((char *)this + 184);
    v9 = *((_QWORD *)this + 23);
    if ( v9 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, struct IOleParentUndoUnit *))(*(_QWORD *)v9 + 64LL))(v9, a2);
      if ( v3 == 1 )
      {
        if ( !a3 )
          goto LABEL_13;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*v8)(
               *v8,
               &GUID_df7b49a5_e292_4b38_b6df_bb4b621e7282,
               &v13) < 0 )
          goto LABEL_10;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v14) >= 0 )
          v3 = v14 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        if ( v3 )
LABEL_10:
          v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 21) + 120LL))(
                 *((_QWORD *)this + 21),
                 *v8,
                 1LL);
        else
LABEL_13:
          v3 = 0;
        SafeRelease<IViewSettings>(v8);
      }
    }
  }
  return v3;
}
