/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803C16A0
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180228A50 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801E24AC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802205DC (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x1803C1490 (--0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x1803C1530 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1803C161C (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1803C1B20 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1803C1CCC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1803C1D2C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x1803C2238 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x1804B6134 (TaskDialogIndirect.c)
 */

__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  HWND v4; // r13
  int v5; // ebx
  const unsigned __int16 **v6; // r14
  __int64 v7; // rsi
  unsigned int i; // edi
  const unsigned __int16 *v9; // rax
  CCscWorkOfflineTaskDialog *v10; // rax
  CCscWorkOfflineTaskDialog *v11; // rdi
  LPVOID *v12; // rdi
  void *lpMem; // [rsp+20h] [rbp-59h] BYREF
  HWND v15; // [rsp+28h] [rbp-51h]
  struct IShellItemArray *v16; // [rsp+30h] [rbp-49h]
  unsigned int v17; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h]
  _QWORD v21[2]; // [rsp+70h] [rbp-9h] BYREF
  int v22; // [rsp+80h] [rbp+7h]
  int v23; // [rsp+84h] [rbp+Bh]
  int v24; // [rsp+88h] [rbp+Fh]
  int v25; // [rsp+8Ch] [rbp+13h]

  v17 = 0;
  v16 = a2;
  v4 = a1;
  v15 = a1;
  v5 = -2147467259;
  *a3 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v17) >= 0 && v17 )
  {
    v21[1] = 0LL;
    v22 = 0;
    v23 = 0;
    v25 = -1;
    v21[0] = &CCscUiComTaskContext::`vftable';
    v24 = 2;
    v6 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v17);
    if ( v6 )
    {
      v7 = 0LL;
      v5 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v21, &lpMem);
      if ( v5 >= 0 )
      {
        for ( i = 0; i < v17; ++i )
        {
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v16->lpVtbl->GetItemAt)(
                 v16,
                 i,
                 &v18) >= 0 )
          {
            v5 = ConvertItemToUNCPath(v18, (char **)&v6[v7]);
            if ( v5 < 0 )
            {
              v4 = v15;
            }
            else
            {
              v19[1] = 0LL;
              v19[0] = &CTransitionCscScopeOfflineTask::`vftable';
              v9 = v6[v7];
              v4 = v15;
              v20 = 0LL;
              v19[3] = v15;
              v19[2] = v9;
              v5 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)lpMem, (__int64)v19);
              if ( v5 >= 0 )
                *a3 |= v20;
              v7 = (unsigned int)(v7 + 1);
            }
          }
        }
        CComTaskThread<CCscUiComTaskContext>::TerminateThread(lpMem);
        CComTaskThread<CCscUiComTaskContext>::Release(lpMem);
        if ( *a3 )
        {
          v10 = (CCscWorkOfflineTaskDialog *)DirectUI::HAllocAndZero((DirectUI *)0x1C0);
          if ( v10 )
            v11 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v10, v4);
          else
            v11 = 0LL;
          if ( v11 )
          {
            v5 = CCscWorkOfflineTaskDialog::Init(v11, v6, v7);
            if ( v5 >= 0 )
            {
              v5 = CCscWorkOfflineTaskDialog::_Initialize(v11);
              if ( v5 >= 0 )
                v5 = TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)v11 + 24), 0LL, 0LL, 0LL);
              CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(v11);
              CZeroInitNew::operator delete(v11);
            }
          }
          else
          {
            v5 = -2147024882;
          }
        }
      }
      if ( (_DWORD)v7 )
      {
        v12 = (LPVOID *)v6;
        do
        {
          CoTaskMemFree(*v12++);
          --v7;
        }
        while ( v7 );
      }
      CoTaskMemFree(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
