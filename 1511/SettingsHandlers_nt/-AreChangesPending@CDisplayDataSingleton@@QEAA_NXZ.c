/*
 * XREFs of ?AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BE87C
 * Callers:
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800BBA50 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ?HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2490 (-HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::AreChangesPending(CDisplayDataSingleton *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( HIBYTE(word_1803A1BE0) || (_BYTE)word_1803A1BE8 )
    return 1LL;
  return result;
}
