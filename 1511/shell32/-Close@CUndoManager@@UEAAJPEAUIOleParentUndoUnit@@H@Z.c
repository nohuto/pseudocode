/*
 * XREFs of ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1802BD810
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1802BD760 (-Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 */

__int64 __fastcall CUndoManager::Close(CUndoManager *this, struct IOleUndoUnit *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v7; // edx
  int v8; // edx
  CCommonParentUndoUnit *v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // r15
  BOOL v12; // ebp
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v7 = *((_DWORD *)this + 44);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)-2147467259;
        v9 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v9 = (CUndoManager *)((char *)this + 88);
      }
      return (unsigned int)CCommonParentUndoUnit::Close(v9, a2, a3);
    }
    v10 = (__int64 *)((char *)this + 184);
    v11 = *((_QWORD *)this + 23);
    if ( v11 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, _QWORD))(*(_QWORD *)v11 + 64LL))(
             *((_QWORD *)this + 23),
             a2,
             a3);
      if ( v3 == 1 )
      {
        if ( !a3 )
          goto LABEL_12;
        v12 = 1;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*v10)(
               *v10,
               &GUID_df7b49a5_e292_4b38_b6df_bb4b621e7282,
               &v14) < 0 )
          goto LABEL_17;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v15) >= 0 )
          v12 = v15 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v12 )
LABEL_17:
          v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 21) + 120LL))(
                 *((_QWORD *)this + 21),
                 *v10,
                 1LL);
        else
LABEL_12:
          v3 = 0;
        SafeRelease<IUpdatableItemSet>(v10);
      }
    }
  }
  return v3;
}
