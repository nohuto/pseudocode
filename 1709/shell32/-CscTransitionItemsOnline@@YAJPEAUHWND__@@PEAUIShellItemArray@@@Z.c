/*
 * XREFs of ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1803C18C4
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180228A50 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801E24AC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802205DC (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x1803C15C4 (--_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1803C161C (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1803C1C14 (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1803C1CCC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1803C1D2C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AEAAXXZ @ 0x1803C21AC (-_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AEAAXXZ.c)
 *     TaskDialogIndirect @ 0x1804B6134 (TaskDialogIndirect.c)
 */

__int64 __fastcall CscTransitionItemsOnline(HWND a1, struct IShellItemArray *a2)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  struct IShellItemArray *v3; // r13
  unsigned int v4; // ebx
  int v5; // edi
  const unsigned __int16 **v6; // r14
  int *v7; // rax
  int *v8; // r15
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // ecx
  int *v12; // rax
  char *v13; // rbx
  LPVOID *v14; // rbx
  void *lpMem; // [rsp+20h] [rbp-39h] BYREF
  struct IShellItemArray *v17; // [rsp+28h] [rbp-31h]
  HWND v18; // [rsp+30h] [rbp-29h]
  unsigned int v19; // [rsp+38h] [rbp-21h] BYREF
  struct IShellItem *v20; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-11h] BYREF
  int v22; // [rsp+60h] [rbp+7h]
  int v23; // [rsp+64h] [rbp+Bh]
  void **v24; // [rsp+68h] [rbp+Fh] BYREF
  int v25; // [rsp+70h] [rbp+17h]
  int v26; // [rsp+74h] [rbp+1Bh]
  const unsigned __int16 *v27; // [rsp+78h] [rbp+1Fh]
  HWND v28; // [rsp+80h] [rbp+27h]

  lpVtbl = a2->lpVtbl;
  v3 = a2;
  v17 = a2;
  v4 = 0;
  v18 = a1;
  v19 = 0;
  v5 = -2147467259;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a2, &v19) >= 0 )
  {
    if ( v19 )
    {
      v23 = -1;
      v21[0] = &CCscUiComTaskContext::`vftable';
      v21[1] = 0LL;
      v21[2] = 0LL;
      v22 = 2;
      v5 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v21, &lpMem);
      if ( v5 >= 0 )
      {
        v6 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v19);
        v7 = (int *)CoTaskMemAlloc(4LL * v19);
        v8 = v7;
        if ( v6 && v7 )
        {
          v9 = 0LL;
          if ( v19 )
          {
            do
            {
              if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v3->lpVtbl->GetItemAt)(
                     v3,
                     v4,
                     &v20) >= 0 )
              {
                v5 = ConvertItemToUNCPath(v20, (char **)&v6[v9]);
                if ( v5 >= 0 )
                {
                  v25 = 0;
                  v26 = 0;
                  v24 = &CTransitionCscScopeOnlineTask::`vftable';
                  v27 = v6[v9];
                  v28 = v18;
                  v10 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)lpMem, (__int64)&v24);
                  v8[v9] = v10;
                  v5 = v10;
                  v9 = (unsigned int)(v9 + 1);
                }
                v3 = v17;
              }
              ++v4;
            }
            while ( v4 < v19 );
          }
          v11 = 0;
          if ( (_DWORD)v9 )
          {
            v12 = v8;
            while ( *v12 >= 0 )
            {
              ++v11;
              ++v12;
              if ( v11 >= (unsigned int)v9 )
                goto LABEL_26;
            }
            v13 = (char *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
            if ( v13 )
            {
              *(_QWORD *)v13 = v18;
              *((_QWORD *)v13 + 1) = 0LL;
              *((_QWORD *)v13 + 22) = 0LL;
              *((_DWORD *)v13 + 46) = 0;
            }
            else
            {
              v13 = 0LL;
            }
            if ( v13 )
            {
              v5 = CCscWorkOnlineErrorTaskDialog::Init((CCscWorkOnlineErrorTaskDialog *)v13, v6, v9);
              if ( v5 >= 0 )
              {
                if ( *((_DWORD *)v13 + 46) )
                  CCscWorkOnlineErrorTaskDialog::_InitOptionsConfigInfo((CCscWorkOnlineErrorTaskDialog *)v13);
                v5 = TaskDialogIndirect((const TASKDIALOGCONFIG *)(v13 + 16), 0LL, 0LL, 0LL);
                CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'((CCscWorkOnlineErrorTaskDialog *)v13);
              }
            }
            else
            {
              v5 = -2147024882;
            }
          }
LABEL_26:
          CComTaskThread<CCscUiComTaskContext>::TerminateThread(lpMem);
          CComTaskThread<CCscUiComTaskContext>::Release(lpMem);
          if ( (_DWORD)v9 )
          {
            v14 = (LPVOID *)v6;
            do
            {
              CoTaskMemFree(*v14++);
              --v9;
            }
            while ( v9 );
          }
          CoTaskMemFree(v6);
          CoTaskMemFree(v8);
        }
        else
        {
          CoTaskMemFree(v6);
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v5;
}
