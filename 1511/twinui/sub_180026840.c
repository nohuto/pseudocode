/*
 * XREFs of sub_180026840 @ 0x180026840
 * Callers:
 *     sub_180025644 @ 0x180025644 (sub_180025644.c)
 * Callees:
 *     sub_18003BEEC @ 0x18003BEEC (sub_18003BEEC.c)
 *     sub_1800F47A0 @ 0x1800F47A0 (sub_1800F47A0.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180493EB4 @ 0x180493EB4 (sub_180493EB4.c)
 */

__int64 __fastcall sub_180026840(__int64 a1, int a2)
{
  _QWORD *v2; // rbx
  int v4; // r14d
  __int64 v5; // rax
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64); // rsi
  int v8; // eax
  unsigned int v9; // ebx
  _DWORD *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  _DWORD *v13; // rdx
  int v14; // eax
  unsigned int v15; // ebx
  _DWORD *v16; // rdx
  __int64 v17; // rsi
  unsigned __int64 v19; // kr00_8
  RAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-10h] BYREF
  char v21; // [rsp+70h] [rbp+40h] BYREF
  int v22; // [rsp+78h] [rbp+48h] BYREF
  int v23; // [rsp+80h] [rbp+50h] BYREF

  v22 = a2;
  v2 = (_QWORD *)(a1 + 56);
  v4 = 0;
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v19 = *(unsigned int *)(a1 + 44);
    *v2 = 0LL;
    if ( is_mul_ok(v19, 0x20uLL) )
      v4 = sub_18011FB90(a1, 64LL, 32 * v19, a1 + 56);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v5 = sub_18003BEEC(*v2, *(unsigned int *)(a1 + 44), &v22);
    if ( *(_DWORD *)v5 == 1 )
    {
      *(_DWORD *)v5 = 2;
      v6 = *(_QWORD *)(v5 + 16);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 16) = 0LL;
        v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v7 == (char *)sub_1800F47A0 )
          sub_1800F47A0(v6);
        else
          v7(v6);
      }
      ++*(_DWORD *)(a1 + 48);
      v4 = 0;
      --*(_DWORD *)(a1 + 40);
    }
    else
    {
      v4 = -2147319765;
    }
  }
  if ( *(_BYTE *)(a1 + 73) )
  {
    v23 = 1;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v23;
    pRawInputDevices.hwndTarget = (HWND)&v21;
    v8 = 1;
    v21 = 0;
    if ( !*(_QWORD *)(a1 + 56) )
      goto LABEL_51;
    v9 = 0;
    do
    {
      if ( v9 >= *(_DWORD *)(a1 + 44) )
        break;
      v10 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 32LL * v9);
      if ( *v10 == 1 )
        v8 = sub_180493EB4(&pRawInputDevices, v10 + 1, v10 + 2);
      ++v9;
    }
    while ( v8 );
    if ( !v21 )
    {
LABEL_51:
      if ( *(_BYTE *)(a1 + 73) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *(_BYTE *)(a1 + 73) = 0;
      }
    }
  }
  if ( *(_BYTE *)(a1 + 74) )
  {
    v23 = 2;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v23;
    pRawInputDevices.hwndTarget = (HWND)&v21;
    v11 = 1;
    v21 = 0;
    if ( !*(_QWORD *)(a1 + 56) )
      goto LABEL_52;
    v12 = 0;
    do
    {
      if ( v12 >= *(_DWORD *)(a1 + 44) )
        break;
      v13 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 32LL * v12);
      if ( *v13 == 1 )
        v11 = sub_180493EB4(&pRawInputDevices, v13 + 1, v13 + 2);
      ++v12;
    }
    while ( v11 );
    if ( !v21 )
    {
LABEL_52:
      if ( *(_BYTE *)(a1 + 74) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
        pRawInputDevices.dwFlags = 1;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *(_BYTE *)(a1 + 74) = 0;
      }
    }
  }
  if ( *(_BYTE *)(a1 + 72) )
  {
    v23 = 12;
    *(_QWORD *)&pRawInputDevices.usUsagePage = &v23;
    pRawInputDevices.hwndTarget = (HWND)&v21;
    v14 = 1;
    v21 = 0;
    if ( !*(_QWORD *)(a1 + 56) )
      goto LABEL_53;
    v15 = 0;
    do
    {
      if ( v15 >= *(_DWORD *)(a1 + 44) )
        break;
      v16 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 32LL * v15);
      if ( *v16 == 1 )
        v14 = sub_180493EB4(&pRawInputDevices, v16 + 1, v16 + 2);
      ++v15;
    }
    while ( v14 );
    if ( !v21 )
    {
LABEL_53:
      if ( *(_BYTE *)(a1 + 72) )
      {
        *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
        pRawInputDevices.dwFlags = 33;
        pRawInputDevices.hwndTarget = 0LL;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
        {
          v17 = *(_QWORD *)(a1 + 64);
          if ( v17 )
          {
            *(_QWORD *)(a1 + 64) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          *(_BYTE *)(a1 + 72) = 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
