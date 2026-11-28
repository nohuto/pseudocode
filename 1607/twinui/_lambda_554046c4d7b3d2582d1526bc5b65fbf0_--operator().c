/*
 * XREFs of _lambda_554046c4d7b3d2582d1526bc5b65fbf0_::operator() @ 0x18030B410
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_554046c4d7b3d2582d1526bc5b65fbf0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313760 (-Run@-$CTaskWrapper@V_lambda_554046c4d7b3d2582d1526bc5b65fbf0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzq @ 0x180315EA8 (Template_qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x180321964 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_554046c4d7b3d2582d1526bc5b65fbf0_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  bool v3; // bl
  unsigned __int64 v4; // rdx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  char v8; // al
  unsigned __int16 *v9; // [rsp+70h] [rbp+0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventBGEnter);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  v3 = *(_DWORD *)(a1 + 48) == 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
  v4 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v7 = CJsonSerializer::SerializeAppNavigationEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v4,
         v3,
         (unsigned __int16 **)((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( v7 >= 0 )
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzq(v6, v5, v7, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48));
    v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)&v9 & 0xFFFFFFFFFFFFFFC0uLL);
}
