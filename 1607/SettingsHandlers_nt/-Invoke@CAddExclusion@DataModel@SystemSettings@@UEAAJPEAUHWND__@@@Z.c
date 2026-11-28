/*
 * XREFs of ?Invoke@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180234650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A13B8 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x18023472C (-InvokeFile@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x180234824 (-InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddExclusion::Invoke(
        SystemSettings::DataModel::CAddExclusion *this,
        HWND a2)
{
  unsigned int v3; // edi
  int v4; // ecx

  v3 = 0;
  v4 = *(_DWORD *)(*((_QWORD *)this + 10) + 16LL);
  switch ( v4 )
  {
    case 2:
    case 4:
      if ( !*((_QWORD *)this + 30) )
      {
        *((_QWORD *)this + 30) = a2;
        SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
          (SystemSettings::DataModel::CAddExclusion *)((char *)this + 248),
          a2);
        (*(void (__fastcall **)(SystemSettings::DataModel::CAddExclusion *, SystemSettings::DataModel::CAddExclusion *))(*(_QWORD *)this + 192LL))(
          this,
          this);
      }
      break;
    case 17:
      return (unsigned int)SystemSettings::DataModel::CAddExclusion::InvokeFile(this);
    case 33:
      return (unsigned int)SystemSettings::DataModel::CAddExclusion::InvokeFolder(this);
  }
  return v3;
}
