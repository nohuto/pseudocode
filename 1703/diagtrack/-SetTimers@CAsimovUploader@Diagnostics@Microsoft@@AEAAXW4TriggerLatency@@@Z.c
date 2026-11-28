/*
 * XREFs of ?SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022EC4
 * Callers:
 *     ?LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x18000CFD8 (-LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z.c)
 * Callees:
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::SetTimers(_QWORD *a1, char a2)
{
  void *v2; // rdx

  switch ( a2 )
  {
    case 0:
      v2 = (void *)a1[2];
LABEL_3:
      Microsoft::Diagnostics::CSystemStateManager::SetTimer(
        *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
        v2,
        0);
      return;
    case 1:
      v2 = (void *)a1[3];
      goto LABEL_3;
    case 2:
      v2 = (void *)a1[4];
      goto LABEL_3;
  }
}
