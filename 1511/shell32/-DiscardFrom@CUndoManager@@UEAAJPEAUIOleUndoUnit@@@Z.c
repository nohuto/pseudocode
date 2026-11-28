/*
 * XREFs of ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BDA90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BD994 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::DiscardFrom(CUndoManager *this, struct IOleUndoUnit *a2)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  __int16 dwItem1; // [rsp+20h] [rbp-38h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-36h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-32h]
  int v10; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)this + 21);
  v3 = 0;
  if ( v2 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 21), a2);
  if ( a2 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
    if ( v3 == -2147024809 )
    {
      v3 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), a2);
      if ( v3 == -2147024809 )
        v3 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 88), a2);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 21) )
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), 0LL);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 88), 0LL);
    v3 = 0;
  }
  if ( !*((_QWORD *)this + 21) && !*((_BYTE *)this + 192) )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return v3;
}
