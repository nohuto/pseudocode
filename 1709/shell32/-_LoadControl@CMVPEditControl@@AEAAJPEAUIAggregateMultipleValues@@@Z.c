/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x1802C8ED0
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x1802C90CC (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1802C82C4 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1802C8B60 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802CB76C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1802CB9A8 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  unsigned int v5; // r14d
  int i; // esi
  unsigned __int16 v7; // r12
  const unsigned __int16 *v8; // rbx
  const struct _GUID *v9; // r8
  void *v10; // rbx
  HWND v11; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+34h] [rbp-3Ch]
  __int64 v16; // [rsp+38h] [rbp-38h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+4Ch] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  *((_DWORD *)this + 155) = 0;
  *((_DWORD *)this + 154) = 0;
  v5 = 0;
  for ( i = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v19);
        i >= 0;
        ++v5 )
  {
    if ( (int)v5 >= v19 )
      break;
    memset(&propvarIn, 0, sizeof(propvarIn));
    i = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
          a2,
          v5,
          &propvarIn);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
            a2,
            v5,
            &v18);
      if ( i >= 0 && (v18 & 4) == 0 )
      {
        v7 = *(_WORD *)this[55];
        v8 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        i = CMVPEditControl::_GetDisplayValueForValue((CMVPEditControl *)this, v8, v7, (unsigned __int16 **)&pv);
        if ( !i )
        {
          v13[0] = v8;
          v10 = pv;
          v15 = v18 & 2;
          v13[1] = pv;
          v14 = v7;
          v16 = v18 & 1;
          i = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v13, v9);
          CoTaskMemFree(v10);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  v11 = this[44];
  *((_DWORD *)this + 155) = 0;
  *((_DWORD *)this + 154) = 0;
  SendMessageW(v11, 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  return (unsigned int)i;
}
