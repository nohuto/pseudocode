/*
 * XREFs of ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x180168230
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x180167FE4 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ @ 0x180168118 (--1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180168300 (-GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180168520 (-Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180168670 (-get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return (struct tagLOG_PARTIAL_MSG *)ConstructPartialMsgVW(a1, a2, (__int64 *)va);
}
