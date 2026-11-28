/*
 * XREFs of ??A?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z @ 0x180021334
 * Callers:
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@Z @ 0x180096A34 (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@.c)
 * Callees:
 *     ??$try_emplace@$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180020B38 (--$try_emplace@$$V@-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAA-AU-$pai.c)
 */

__int64 __fastcall std::map<unsigned long,unsigned long>::operator[](
        struct Microsoft::Diagnostics::ITriggerInst *a1,
        __int64 a2)
{
  _BYTE v3[32]; // [rsp+38h] [rbp-20h] BYREF

  return *(_QWORD *)std::map<unsigned long,unsigned long>::try_emplace<>(a1, (__int64)v3, a2) + 32LL;
}
