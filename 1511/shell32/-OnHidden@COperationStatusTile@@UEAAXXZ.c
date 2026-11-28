/*
 * XREFs of ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x18035F5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180361E00 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x180368B6C (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804F0F3C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::OnHidden(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  char *v3; // r14
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rdi
  struct DirectUI::IElementListener *v6; // rdx
  int ChildElementCount; // eax
  __int64 v8; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  DirectUI::Element *v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  *(_QWORD *)SecuritySet = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  v3 = 0LL;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)SecuritySet) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 8LL))(*((_QWORD *)this + 37));
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 12));
    v11 = 0;
    v10 = Parent;
    v5 = Parent;
    DirectUI::Element::StartDefer(Parent, &v11);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 12)) )
      COperationStatusTile::_MoveFocusToNextTile(v1, 0);
    v6 = (COperationStatusTile *)((char *)this - 8);
    if ( !v1 )
      v6 = 0LL;
    DirectUI::Element::RemoveListener(*((DirectUI::Element **)this + 12), v6);
    DirectUI::Element::Remove(v5, *((struct DirectUI::Element **)this + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(v5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_qq(v8, &OperationManager_TileRemoved_Info, *((_DWORD *)this + 10), ChildElementCount);
    }
    if ( v1 )
      v3 = (char *)this - 32;
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 37) + 16LL))(*((_QWORD *)this + 37), v3);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
  COperationStatusTile::Release(*(COperationStatusTile **)SecuritySet);
}
