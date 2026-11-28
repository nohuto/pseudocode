/*
 * XREFs of _lambda_5ca34908152c3b162be6324dff92da0f_::operator() @ 0x18030B510
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5ca34908152c3b162be6324dff92da0f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313770 (-Run@-$CTaskWrapper@V_lambda_5ca34908152c3b162be6324dff92da0f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzt @ 0x18031650C (Template_qzt.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z @ 0x180321BE4 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_5ca34908152c3b162be6324dff92da0f_::operator()(__int64 a1)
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
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionVisibilityBGEnter);
  v3 = *(_DWORD *)(a1 + 48) == 1;
  *v1 = 0LL;
  v4 = v3;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = *(unsigned int *)(a1 + 52);
  v6 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  LOBYTE(v7) = v4;
  *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v9 = CJsonSerializer::SerializeAttributionOverlayVisibilityChange(
         *(_QWORD *)(*(_QWORD *)a1 + 456LL),
         v6,
         v7,
         v5,
         (unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v9 >= 0 )
    v9 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v10 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzt(
      v8,
      (unsigned int)&ConnectedSearch_LogAttributionVisibilityEventProcessingComplete,
      v9,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48) == 1);
    v10 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v10 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionVisibilityBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
}
