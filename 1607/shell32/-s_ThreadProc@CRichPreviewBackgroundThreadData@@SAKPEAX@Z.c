/*
 * XREFs of ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804AF2A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x1804AE2C0 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x1804AE360 (-Release@CRichPreviewThreadParams@@UEAAKXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_ThreadProc(int *a1)
{
  __int64 v2; // rbp
  char v3; // si
  DWORD v4; // edi
  __int64 v5; // rcx
  DWORD v6; // eax
  HWND v7; // rcx
  CRichPreviewBackgroundThreadData *v8; // rcx
  HANDLE pHandles; // [rsp+30h] [rbp-58h] BYREF
  MSG Msg; // [rsp+38h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_RichPreview_PreviewThread_Start);
  if ( a1 )
  {
    if ( a1[14] >= 0 )
    {
      v2 = *((_QWORD *)a1 + 6);
      v3 = 1;
      do
      {
        pHandles = 0LL;
        v4 = 0;
        v5 = *(_QWORD *)(v2 + 120);
        if ( v5 )
          v4 = (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v5 + 48LL))(v5, &pHandles) >= 0;
        v6 = MsgWaitForMultipleObjects(v4, &pHandles, 0, 0xFFFFFFFF, 0x1CFFu);
        if ( v6 == v4 )
        {
          while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
          {
            if ( Msg.message == 18 )
            {
              v3 = 0;
              break;
            }
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
        else
        {
          if ( v4 != 1 )
            continue;
          if ( v6 || (v7 = *(HWND *)(v2 + 56)) == 0LL )
          {
LABEL_14:
            CloseHandle(pHandles);
            continue;
          }
          PostMessageW(v7, 0x408u, 0LL, 0LL);
        }
        if ( v4 == 1 )
          goto LABEL_14;
      }
      while ( v3 );
    }
    v8 = (CRichPreviewBackgroundThreadData *)*((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0LL;
    if ( v8 )
      CRichPreviewBackgroundThreadData::Release(v8);
    CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_RichPreview_PreviewThread_Stop);
  return 0LL;
}
