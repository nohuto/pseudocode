/*
 * XREFs of _lambda_ce2682795a77eb31534609d86ac64546_::operator() @ 0x18030C0C0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ce2682795a77eb31534609d86ac64546_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313900 (-Run@-$CTaskWrapper@V_lambda_ce2682795a77eb31534609d86ac64546_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzqqzzq @ 0x180316108 (Template_qzqqzzq.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x18032337C (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_ce2682795a77eb31534609d86ac64546_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  char v9; // al
  _BYTE v10[32]; // [rsp+B0h] [rbp+B0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogScrollEventBGEnter);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(unsigned int *)(a1 + 48);
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v8 = CJsonSerializer::SerializeSwipeEvent(
         *(_QWORD *)(*(_QWORD *)a1 + 456LL),
         *(unsigned int *)(a1 + 52),
         v5,
         v4,
         *(_DWORD *)(a1 + 64),
         v3,
         (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v8 >= 0 )
    v8 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v9 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzqqzzq(v7, v6, v8, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 52));
    v9 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v9 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogScrollEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
}
