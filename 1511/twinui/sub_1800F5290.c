/*
 * XREFs of sub_1800F5290 @ 0x1800F5290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F5290(__int64 a1, char a2)
{
  __int64 v2; // r14
  bool v3; // bp
  IUnknown *v6; // rcx
  __int64 (__fastcall *v7)(_QWORD, void *, BOOL *); // rbx
  HRESULT Service; // eax
  int v9; // ebx
  _QWORD *v10; // rbx
  __int64 (__fastcall *v11)(__int64, BOOL *); // rdi
  void *v12; // rdi
  bool v13; // bl
  NTSTATUS v14; // eax
  signed __int32 v15; // eax
  bool v16; // sf
  bool v17; // zf
  unsigned int v18; // eax
  int v20; // eax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  BOOL CallbackContext; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *ChangeStamp; // [rsp+80h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805F6A58, &stru_1805F6A68, (void **)(a1 + 104)) >= 0 )
  {
    v6 = *(IUnknown **)(a1 - 8);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v6, &stru_1805F6A78, &stru_1805F6A88, &ppvOut) < 0 )
      goto LABEL_12;
    v7 = *(__int64 (__fastcall **)(_QWORD, void *, BOOL *))(**(_QWORD **)(a1 + 104) + 24LL);
    if ( (char *)v7 == (char *)sub_1800F5FE0 )
    {
      CallbackContext = 0;
      ChangeStamp = 0LL;
      Service = IUnknown_QueryService((IUnknown *)ppvOut, &stru_1805F6A48, &stru_1805F6A48, (void **)&ChangeStamp);
      v9 = Service;
      if ( Service < 0 )
      {
        sub_1800E45D0((int)retaddr, 233, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", Service);
        sub_1800CA7D0((__int64 *)&ChangeStamp);
      }
      else
      {
        v10 = ChangeStamp;
        v11 = *(__int64 (__fastcall **)(__int64, BOOL *))(*ChangeStamp + 56LL);
        if ( v11 == sub_1800C1EA0 )
        {
          CallbackContext = ChangeStamp[11] != 0LL;
          goto LABEL_9;
        }
        v20 = v11((__int64)ChangeStamp, &CallbackContext);
        v9 = v20;
        if ( v20 >= 0 )
        {
          v10 = ChangeStamp;
LABEL_9:
          if ( v10 )
          {
            ChangeStamp = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
          }
          goto LABEL_11;
        }
        sub_1800E45D0((int)retaddr, 234, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v20);
        sub_1800CA7D0((__int64 *)&ChangeStamp);
      }
    }
    else
    {
      v9 = v7(*(_QWORD *)(a1 + 104), ppvOut, &CallbackContext);
    }
    if ( v9 < 0 )
    {
LABEL_12:
      v12 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_14;
    }
LABEL_11:
    v3 = CallbackContext;
    goto LABEL_12;
  }
LABEL_14:
  *(_BYTE *)(a1 + 135) = v3;
  CallbackContext = 0;
  v13 = 0;
  v14 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&ChangeStamp,
          (WNF_STATE_NAME)0xF850339A3BC0875LL,
          sub_1801285C0,
          &CallbackContext,
          0LL);
  v15 = RtlNtStatusToDosError(v14);
  v16 = v15 < 0;
  if ( v15 > 0 )
  {
    v15 = (unsigned __int16)v15 | 0x80070000;
    v16 = v15 < 0;
  }
  if ( v16 )
    sub_1800E45D0((int)retaddr, 45, (int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h", v15);
  else
    v13 = CallbackContext;
  v17 = !IsWindowVisible(*(HWND *)(a1 + 120));
  v18 = *(_DWORD *)(a1 + 112);
  if ( v18 == 4 && byte_18075FF30
    || v18 == 5 && byte_18075FF28
    || v18 == 7 && byte_18075FF28
    || v18 == 2 && (byte_18075F245 || !v13 && !*(_BYTE *)(a1 + 135))
    || v18 == 3 && (byte_18075F244 || !*(_BYTE *)(a1 + 135)) )
  {
    a2 = 0;
  }
  if ( !v17 != a2 && v18 > 1 )
    ShowWindow(*(HWND *)(a1 + 120), a2 != 0 ? 4 : 0);
  return 0LL;
}
