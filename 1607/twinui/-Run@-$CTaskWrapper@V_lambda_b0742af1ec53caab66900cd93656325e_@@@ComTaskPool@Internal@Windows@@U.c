/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b0742af1ec53caab66900cd93656325e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313860
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z @ 0x180322F8C (-SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b0742af1ec53caab66900cd93656325e_>::Run(
        _QWORD *a1)
{
  const unsigned __int16 *v2; // r9
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v2 = (const unsigned __int16 *)a1[9];
  v3 = a1[8];
  v4 = a1[7];
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)CJsonSerializer::SerializeSearchPaneDismiss(*(CJsonSerializer **)(a1[2] + 456LL), v4, v3, v2, &v5) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(a1[2] + 448LL), a1[3], v5, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
