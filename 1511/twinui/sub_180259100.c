/*
 * XREFs of sub_180259100 @ 0x180259100
 * Callers:
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 *     sub_180258980 @ 0x180258980 (sub_180258980.c)
 *     sub_180259D50 @ 0x180259D50 (sub_180259D50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_180250818 @ 0x180250818 (sub_180250818.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180257848 @ 0x180257848 (sub_180257848.c)
 *     sub_180257C64 @ 0x180257C64 (sub_180257C64.c)
 *     sub_180258AD0 @ 0x180258AD0 (sub_180258AD0.c)
 *     sub_180258E54 @ 0x180258E54 (sub_180258E54.c)
 *     sub_180259904 @ 0x180259904 (sub_180259904.c)
 *     sub_18025B2D4 @ 0x18025B2D4 (sub_18025B2D4.c)
 */

__int64 __fastcall sub_180259100(__int64 CallbackContext)
{
  int v2; // edi
  unsigned __int64 v3; // r12
  DWORD v4; // edx
  INTERNET_COOKIE2 *v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // r13d
  __int64 v9; // rdi
  UINT32 StringLen; // r15d
  __int64 v11; // rdi
  const wchar_t *StringRawBuffer; // rax
  __int64 v13; // r15
  const wchar_t *v14; // rbx
  const wchar_t *v15; // rax
  __int64 v16; // rcx
  int v18[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h]
  __int64 v20; // [rsp+50h] [rbp-29h]
  __int64 v21; // [rsp+58h] [rbp-21h] BYREF
  __int64 v22; // [rsp+60h] [rbp-19h]
  __int64 v23; // [rsp+68h] [rbp-11h]
  _QWORD v24[12]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v28; // [rsp+F8h] [rbp+7Fh]

  v2 = 0;
  sub_1800D466C((RTL_SRWLOCK *)(CallbackContext + 32), (RTL_SRWLOCK **)&string);
  v3 = *(_QWORD *)(CallbackContext + 48);
  v28 = *(_QWORD *)(CallbackContext + 40);
  v24[0] = v28;
  v24[2] = *(_QWORD *)(CallbackContext + 56);
  v24[3] = *(_QWORD *)(CallbackContext + 64);
  v24[1] = v3;
  *(_QWORD *)(CallbackContext + 40) = 0LL;
  *(_QWORD *)(CallbackContext + 56) = 0LL;
  *(_QWORD *)(CallbackContext + 48) = 0LL;
  *(_QWORD *)(CallbackContext + 64) = 0LL;
  sub_180133920((RTL_SRWLOCK **)&string);
  if ( v3 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    sub_1800C57DC((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v2 = sub_180250818(v5, v4, (const WCHAR *)L"MUID", &v21);
    if ( v2 < 0 )
      goto LABEL_27;
    v6 = 0;
    do
    {
      v7 = v6;
      if ( v6 >= v3 )
        break;
      v26 = 0LL;
      v8 = 0;
      sub_180008184(&v26);
      v2 = sub_18025B2D4(v21, 0LL, &v26);
      if ( v2 >= 0 )
      {
        v27 = 0LL;
        v2 = sub_180257C64(&v26, &v27);
        if ( v2 >= 0 )
        {
          v9 = v27;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, &string);
          if ( v2 >= 0 )
          {
            StringLen = WindowsGetStringLen(string);
            do
            {
              if ( v6 >= v3 || StringLen >= 0x186A0 )
                break;
              v2 = sub_180258AD0(CallbackContext, *(_QWORD *)(v28 + 8LL * v6), v26);
              if ( v2 >= 0 )
              {
                v11 = v27;
                v8 |= *(_DWORD *)(*(_QWORD *)(v28 + 8LL * v6) + 108LL);
                WindowsDeleteString(string);
                string = 0LL;
                v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
                if ( v2 >= 0 )
                  StringLen = WindowsGetStringLen(string);
              }
              ++v6;
            }
            while ( v2 >= 0 );
            if ( v2 >= 0 )
            {
              *(_QWORD *)v18 = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              sub_1800C57DC((__int64)v18);
              v19 = -1LL;
              v20 = -1LL;
              v2 = sub_180257848(v8, (wchar_t **)v18);
              if ( v2 >= 0 )
              {
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                v13 = *(_QWORD *)v18;
                v2 = sub_18025155C(
                       *(RTL_SRWLOCK **)(CallbackContext + 176),
                       0,
                       L"POST",
                       *(__int64 *)v18,
                       StringRawBuffer,
                       1,
                       0LL,
                       0LL);
                if ( (qword_18075F640 & 8) != 0 )
                {
                  v14 = (const wchar_t *)&pszDefault;
                  if ( v13 )
                    v14 = (const wchar_t *)v13;
                  v15 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  sub_180247934(v16, &stru_18065B240, v15, v14, v2);
                }
              }
              sub_1800C57DC((__int64)v18);
            }
          }
          WindowsDeleteString(string);
        }
        sub_180008184(&v27);
      }
      sub_180008184(&v26);
    }
    while ( v2 >= 0 );
    if ( v2 < 0 )
LABEL_27:
      sub_180259904((PVOID)CallbackContext);
    else
      sub_180258E54(v7, v24);
    sub_1800C57DC((__int64)&v21);
  }
  sub_1801E312C((__int64)v24);
  return (unsigned int)v2;
}
