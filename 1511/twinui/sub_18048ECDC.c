/*
 * XREFs of sub_18048ECDC @ 0x18048ECDC
 * Callers:
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18048ECDC(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  _DWORD *v10; // rsi
  int v11; // ebx
  const wchar_t *v12; // rdx
  const GUID *v13; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-49h] BYREF
  __int64 v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-29h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-9h]
  int v19; // [rsp+80h] [rbp-1h]
  int v20; // [rsp+84h] [rbp+3h]
  __int64 *v21; // [rsp+88h] [rbp+7h]
  int v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+94h] [rbp+13h]
  __int64 *v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+A0h] [rbp+1Fh]
  int v26; // [rsp+A4h] [rbp+23h]
  const WCHAR *v27; // [rsp+A8h] [rbp+27h] BYREF

  sub_1800A37C4(a1);
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(_DWORD **)(v9 + 40);
  if ( *v10 > 5u && sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x200000000000LL) )
  {
    v20 = 0;
    v23 = 0;
    v26 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v21 = &v15;
    v24 = &v16;
    v19 = 4;
    v15 = a2;
    v22 = 8;
    v16 = a3;
    v25 = 8;
    if ( a4 )
    {
      v11 = a4 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
          v12 = L"PresenterClosed";
        else
          v12 = (const wchar_t *)L"Unknown";
      }
      else
      {
        v12 = L"ProjectedViewClosed";
      }
    }
    else
    {
      v12 = L"AppCallingAPI";
    }
    sub_1800C7728(&v27, (const WCHAR *)v12);
    v13 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v10,
      byte_18064F3D2,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v13,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  }
  sub_1800A36A0(a1, v8);
}
