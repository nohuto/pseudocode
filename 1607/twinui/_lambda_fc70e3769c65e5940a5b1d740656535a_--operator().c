/*
 * XREFs of _lambda_fc70e3769c65e5940a5b1d740656535a_::operator() @ 0x18030CE20
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fc70e3769c65e5940a5b1d740656535a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313980 (-Run@-$CTaskWrapper@V_lambda_fc70e3769c65e5940a5b1d740656535a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzqzzq @ 0x180316424 (Template_qzqzzq.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1803229EC (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_fc70e3769c65e5940a5b1d740656535a_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  char v9; // al
  _BYTE v10[32]; // [rsp+A0h] [rbp+A0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppResizeEventBGEnter);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(unsigned int *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v8 = CJsonSerializer::SerializeModeChangeEvent(
         *(_QWORD *)(*(_QWORD *)a1 + 456LL),
         v5,
         v4,
         v3,
         (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v8 >= 0 )
    v8 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v9 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzqzzq(v7, v6, v8, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 56));
    v9 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v9 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppResizeEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
}
