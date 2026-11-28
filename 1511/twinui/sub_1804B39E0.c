/*
 * XREFs of sub_1804B39E0 @ 0x1804B39E0
 * Callers:
 *     sub_1805CD22C @ 0x1805CD22C (sub_1805CD22C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033E58C @ 0x18033E58C (sub_18033E58C.c)
 *     sub_1804B35D4 @ 0x1804B35D4 (sub_1804B35D4.c)
 *     sub_1804B3688 @ 0x1804B3688 (sub_1804B3688.c)
 *     sub_1804B3D94 @ 0x1804B3D94 (sub_1804B3D94.c)
 *     sub_1804B3E88 @ 0x1804B3E88 (sub_1804B3E88.c)
 *     sub_1804B3F90 @ 0x1804B3F90 (sub_1804B3F90.c)
 *     sub_1804B4490 @ 0x1804B4490 (sub_1804B4490.c)
 *     sub_1804B482C @ 0x1804B482C (sub_1804B482C.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 */

__int64 __fastcall sub_1804B39E0(LPCWSTR StringSid, _QWORD *a2, unsigned int a3, __int64 *a4)
{
  _QWORD *v6; // rsi
  HRESULT v8; // ebx
  int v9; // r14d
  __int64 v10; // r13
  void *v11; // rcx
  const WCHAR *v12; // rdi
  LPCWSTR *p_lpSubKey; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  void *v16; // rcx
  const WCHAR *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdx
  LPVOID v20; // rdi
  LPCWCH *v21; // rbx
  const WCHAR *v22; // rdi
  __int64 v23; // rdx
  char v25; // [rsp+38h] [rbp-39h]
  LPCWCH *v26; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v27; // [rsp+48h] [rbp-29h] BYREF
  __int64 v28; // [rsp+50h] [rbp-21h]
  __int64 v29; // [rsp+58h] [rbp-19h]
  LPVOID ppv; // [rsp+60h] [rbp-11h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-9h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1h]
  __int64 v33; // [rsp+78h] [rbp+7h]
  unsigned __int64 v34; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp+17h] BYREF
  __int64 v36; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v37; // [rsp+98h] [rbp+27h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+2Fh] BYREF
  char v39; // [rsp+E0h] [rbp+6Fh]

  v6 = a2;
  if ( a2 && StringSid && a4 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_1806D16B0, 0LL, 1u, &stru_1806D16A0, &ppv);
    if ( v8 >= 0 )
    {
      v9 = 23;
      if ( a3 )
      {
        v10 = a3;
        while ( 1 )
        {
          if ( !(unsigned int)sub_1804B482C(*v6) )
          {
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            v20 = ppv;
            sub_1800C57DC((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const WCHAR **))(*(_QWORD *)v20 + 56LL))(v20, *v6, &v27);
            if ( v8 >= 0 )
            {
              v21 = (LPCWCH *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              if ( v21 )
              {
                *v21 = 0LL;
                v21[1] = 0LL;
                v21[2] = 0LL;
                v26 = v21;
              }
              else
              {
                v21 = 0LL;
                v26 = 0LL;
              }
              if ( v21 )
              {
                v22 = v27;
                v27 = 0LL;
                v29 = 0LL;
                v28 = 0LL;
                if ( *v21 )
                  CoTaskMemFree((LPVOID)*v21);
                *v21 = v22;
                v21[2] = (LPCWCH)-1LL;
                v21[1] = (LPCWCH)-1LL;
                if ( (int)sub_1804B3F90(*v6, &v36) < 0 )
                  *((_DWORD *)v21 + 6) = v9++;
                else
                  *((_DWORD *)v21 + 6) = *(_DWORD *)(v36 + 8);
                sub_1804B35D4(a4, v23, (__int64)&v26, &v35);
                v8 = sub_1804C8FAC(a4, &v26, v35);
                if ( v8 < 0 && v26 )
                  sub_18033E58C(v26);
              }
              else
              {
                v8 = -2147024882;
              }
            }
            p_lpSubKey = &v27;
            goto LABEL_46;
          }
          lpSubKey = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          sub_1800C57DC((__int64)&lpSubKey);
          v11 = (void *)*v6;
          v32 = -1LL;
          v33 = -1LL;
          v8 = sub_1804B3D94(v11);
          if ( v8 >= 0 )
          {
            v12 = lpSubKey;
            v8 = sub_1804B3E88(lpSubKey);
            if ( !v39 )
              break;
          }
LABEL_10:
          p_lpSubKey = &lpSubKey;
LABEL_46:
          sub_1800C57DC((__int64)p_lpSubKey);
          v6 += 2;
          if ( !--v10 )
            goto LABEL_47;
        }
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v8 = sub_1804B3E88(v12);
        if ( v8 >= 0 )
        {
          if ( v25 )
          {
            v8 = -2147467259;
          }
          else
          {
            sub_1800C57DC((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            v8 = sub_1804B4490(v12, StringSid);
            if ( v8 >= 0 )
            {
              v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              v15 = v14;
              if ( v14 )
              {
                *v14 = 0LL;
                v14[1] = 0LL;
                v14[2] = 0LL;
                v26 = (LPCWCH *)v14;
              }
              else
              {
                v15 = 0LL;
                v26 = 0LL;
              }
              if ( v15 )
              {
                v16 = (void *)*v15;
                v17 = v27;
                v27 = 0LL;
                v29 = 0LL;
                v28 = 0LL;
                if ( v16 )
                  CoTaskMemFree(v16);
                *v15 = v17;
                v15[2] = -1LL;
                v15[1] = -1LL;
                if ( (int)sub_1804B3F90(*v6, &v37) < 0 )
                  *((_DWORD *)v15 + 6) = v9++;
                else
                  *((_DWORD *)v15 + 6) = *(_DWORD *)(v37 + 8);
                if ( (unsigned int)sub_1804B3688(a4, v18, &v26, &v38) == -2147319765 )
                {
                  sub_1804B35D4(a4, v19, (__int64)&v26, &v34);
                  v8 = sub_1804C8FAC(a4, &v26, v34);
                  if ( v8 >= 0 )
                    goto LABEL_30;
                }
                else
                {
                  v8 = -2147467259;
                }
                if ( v26 )
                  sub_18033E58C(v26);
                goto LABEL_30;
              }
              v8 = -2147024882;
            }
          }
        }
LABEL_30:
        sub_1800C57DC((__int64)&v27);
        goto LABEL_10;
      }
    }
LABEL_47:
    sub_180008184((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
