/*
 * XREFs of ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180441F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     AtlThunk_AllocateData @ 0x180486590 (AtlThunk_AllocateData.c)
 *     AtlThunk_DataToCode @ 0x180486604 (AtlThunk_DataToCode.c)
 *     AtlThunk_InitData @ 0x1804866A8 (AtlThunk_InitData.c)
 */

__int64 __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(
        HWND hWnd,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  size_t v8; // rdi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v12; // rax
  void *v13; // rbx
  AtlThunkData_t *Data; // rax
  WNDPROC v15; // rbx

  v8 = 0LL;
  EnterCriticalSection(&stru_1805EE8A0);
  v9 = qword_1805EE8F8;
  if ( qword_1805EE8F8 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    while ( *(_DWORD *)(v9 + 8) != CurrentThreadId )
    {
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
      if ( !v9 )
        goto LABEL_10;
    }
    if ( v11 )
      *(_QWORD *)(v11 + 16) = *(_QWORD *)(v9 + 16);
    else
      qword_1805EE8F8 = *(_QWORD *)(v9 + 16);
    v8 = *(_QWORD *)v9;
  }
LABEL_10:
  LeaveCriticalSection(&stru_1805EE8A0);
  v12 = *(_QWORD *)v8;
  *(_QWORD *)(v8 + 8) = hWnd;
  v13 = (void *)(*(__int64 (__fastcall **)(size_t))(v12 + 8))(v8);
  if ( *(_QWORD *)(v8 + 40) || (Data = AtlThunk_AllocateData(), (*(_QWORD *)(v8 + 40) = Data) != 0LL) )
    AtlThunk_InitData(*(AtlThunkData_t **)(v8 + 40), v13, v8);
  v15 = AtlThunk_DataToCode(*(AtlThunkData_t **)(v8 + 40));
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v15);
  return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))v15)(hWnd, a2, a3, a4);
}
