/*
 * XREFs of _lambda_a2544662b0e547a126dc961d6fe886d0_::operator() @ 0x18030B9DC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a2544662b0e547a126dc961d6fe886d0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313820 (-Run@-$CTaskWrapper@V_lambda_a2544662b0e547a126dc961d6fe886d0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzt @ 0x18031650C (Template_qzt.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1803220D0 (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_a2544662b0e547a126dc961d6fe886d0_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  bool v3; // zf
  bool v4; // bl
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ecx
  int v9; // r8d
  char v10; // al
  _BYTE v11[32]; // [rsp+90h] [rbp+90h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailsViewVisibilityBGEnter);
  v3 = *(_DWORD *)(a1 + 48) == 1;
  *v1 = 0LL;
  v4 = v3;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = *(unsigned int *)(a1 + 52);
  v6 = *(_QWORD *)(a1 + 40);
  LOBYTE(v7) = v4;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v9 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(_QWORD *)(*(_QWORD *)a1 + 456LL),
         v6,
         v7,
         v5,
         *(_QWORD *)(a1 + 56),
         (unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v9 >= 0 )
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v10 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzt(
      v8,
      (unsigned int)&ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v9,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48) == 1);
    v10 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v10 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailsViewVisibilityBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
}
