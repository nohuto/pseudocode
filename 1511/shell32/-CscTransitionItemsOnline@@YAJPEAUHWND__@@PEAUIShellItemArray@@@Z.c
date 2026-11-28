/*
 * XREFs of ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1804312AC
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180276A50 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AEAAXXZ @ 0x1801804C0 (-_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AEAAXXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021FC24 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18021FCBC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180240CF8 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x180430F94 (--_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x180430FF0 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1804315FC (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805030B4 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

__int64 __fastcall CscTransitionItemsOnline(HWND a1, struct IShellItemArray *a2)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v3; // r15d
  int v4; // edi
  const unsigned __int16 **v5; // r14
  int *v6; // rax
  int *v7; // r12
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ecx
  int *v11; // rax
  char *v12; // rbx
  LPVOID *v13; // rbx
  void *lpMem; // [rsp+20h] [rbp-39h] BYREF
  HWND v16; // [rsp+28h] [rbp-31h]
  struct IShellItemArray *v17; // [rsp+30h] [rbp-29h]
  unsigned int v18; // [rsp+38h] [rbp-21h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-11h] BYREF
  int v21; // [rsp+58h] [rbp-1h]
  int v22; // [rsp+60h] [rbp+7h]
  int v23; // [rsp+64h] [rbp+Bh]
  void **v24; // [rsp+68h] [rbp+Fh] BYREF
  int v25; // [rsp+70h] [rbp+17h]
  int v26; // [rsp+74h] [rbp+1Bh]
  const unsigned __int16 *v27; // [rsp+78h] [rbp+1Fh]
  HWND v28; // [rsp+80h] [rbp+27h]

  lpVtbl = a2->lpVtbl;
  v3 = 0;
  v16 = a1;
  v17 = a2;
  v4 = -2147467259;
  v18 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a2, &v18) >= 0 )
  {
    if ( v18 )
    {
      v23 = -1;
      v20[0] = &CCscUiComTaskContext::`vftable';
      v20[1] = 0LL;
      v21 = 0;
      v22 = 2;
      v4 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v20, &lpMem);
      if ( v4 >= 0 )
      {
        v5 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v18);
        v6 = (int *)CoTaskMemAlloc(4LL * v18);
        v7 = v6;
        if ( v5 && v6 )
        {
          v8 = 0LL;
          if ( v18 )
          {
            do
            {
              if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v17->lpVtbl->GetItemAt)(
                     v17,
                     v3,
                     &v19) >= 0 )
              {
                v4 = ConvertItemToUNCPath(v19, (unsigned __int16 **)&v5[v8]);
                if ( v4 >= 0 )
                {
                  v25 = 0;
                  v26 = 0;
                  v24 = &CTransitionCscScopeOnlineTask::`vftable';
                  v27 = v5[v8];
                  v28 = v16;
                  v9 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)lpMem, (__int64)&v24);
                  v7[v8] = v9;
                  v4 = v9;
                  v8 = (unsigned int)(v8 + 1);
                }
              }
              ++v3;
            }
            while ( v3 < v18 );
          }
          v10 = 0;
          if ( (_DWORD)v8 )
          {
            v11 = v7;
            while ( *v11 >= 0 )
            {
              ++v10;
              ++v11;
              if ( v10 >= (unsigned int)v8 )
                goto LABEL_25;
            }
            v12 = (char *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
            if ( v12 )
            {
              *(_QWORD *)v12 = v16;
              *((_QWORD *)v12 + 1) = 0LL;
              *((_QWORD *)v12 + 22) = 0LL;
              *((_DWORD *)v12 + 46) = 0;
            }
            else
            {
              v12 = 0LL;
            }
            if ( v12 )
            {
              v4 = CCscWorkOnlineErrorTaskDialog::Init((CCscWorkOnlineErrorTaskDialog *)v12, v5, v8);
              if ( v4 >= 0 )
              {
                if ( *((_DWORD *)v12 + 46) )
                  CCscWorkOnlineErrorTaskDialog::_InitOptionsConfigInfo((CCscWorkOnlineErrorTaskDialog *)v12);
                v4 = TaskDialogIndirect((const TASKDIALOGCONFIG *)(v12 + 16), 0LL, 0LL, 0LL);
                CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'((CCscWorkOnlineErrorTaskDialog *)v12);
              }
            }
            else
            {
              v4 = -2147024882;
            }
          }
LABEL_25:
          CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)lpMem);
          CComTaskThread<CCscUiComTaskContext>::Release((char *)lpMem);
          if ( (_DWORD)v8 )
          {
            v13 = (LPVOID *)v5;
            do
            {
              CoTaskMemFree(*v13++);
              --v8;
            }
            while ( v8 );
          }
          CoTaskMemFree(v5);
          CoTaskMemFree(v7);
        }
        else
        {
          CoTaskMemFree(v5);
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v4;
}
