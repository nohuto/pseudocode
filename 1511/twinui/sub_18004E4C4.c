/*
 * XREFs of sub_18004E4C4 @ 0x18004E4C4
 * Callers:
 *     sub_18004CEF0 @ 0x18004CEF0 (sub_18004CEF0.c)
 *     sub_1802CE580 @ 0x1802CE580 (sub_1802CE580.c)
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18004E830 @ 0x18004E830 (sub_18004E830.c)
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     sub_180051110 @ 0x180051110 (sub_180051110.c)
 *     sub_180051288 @ 0x180051288 (sub_180051288.c)
 *     sub_18005134C @ 0x18005134C (sub_18005134C.c)
 *     sub_180051408 @ 0x180051408 (sub_180051408.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_180562DB4 @ 0x180562DB4 (sub_180562DB4.c)
 */

__int64 __fastcall sub_18004E4C4(LPCWSTR lpExistingFileName, unsigned __int64 a2, char a3, _QWORD *a4)
{
  const WCHAR *v4; // r13
  const WCHAR *v5; // r15
  unsigned __int64 v7; // rbx
  HRESULT v8; // edi
  int v9; // eax
  int v10; // esi
  unsigned int v11; // r14d
  __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  DWORD TempPathW; // eax
  __int64 v16; // rax
  const WCHAR *v17; // r14
  __int64 v18; // rsi
  __int64 v19; // r8
  unsigned __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, const IID *, _QWORD *); // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v23; // [rsp+58h] [rbp-A8h]
  LPCWSTR lpNewFileName[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp-88h]
  _QWORD *v26; // [rsp+80h] [rbp-80h]
  GUID pguid; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v28[3]; // [rsp+98h] [rbp-68h] BYREF
  OLECHAR sz[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v30; // [rsp+B4h] [rbp-4Ch]
  int v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C4h] [rbp-3Ch]
  int v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D4h] [rbp-2Ch]
  unsigned int Data1; // [rsp+D8h] [rbp-28h]
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF

  v23 = lpExistingFileName;
  v4 = lpExistingFileName;
  v26 = a4;
  v25 = a2;
  *a4 = 0LL;
  v5 = 0LL;
  memset(lpNewFileName, 0, sizeof(lpNewFileName));
  v7 = a2;
  v21 = 0LL;
  v20 = 0LL;
  pguid.Data1 = 0;
  v8 = sub_180051408((_DWORD)lpExistingFileName, a2, a3 & 1, (unsigned int)&v20, (__int64)v28);
  v9 = sub_18005134C(v4, &pguid);
  v31 = v20;
  v10 = v9;
  v34 = HIDWORD(v20);
  v30 = 1;
  v33 = 1;
  Data1 = pguid.Data1;
  v36 = 1;
  *(_DWORD *)sz = 16;
  v32 = 16;
  v35 = 16;
  WinSqmAddToStreamEx(0LL, 10748LL, 3LL, sz, 0);
  if ( v8 < 0 )
    goto LABEL_23;
  if ( v10 < 0 )
  {
    v8 = v10;
LABEL_21:
    if ( v8 >= 0 )
      v8 = (**v21)(v21, &stru_18060DDC0, v26);
    goto LABEL_23;
  }
  if ( (int)sub_180051288(v4) >= 0 )
    goto LABEL_4;
  TempPathW = GetTempPathW(0x104u, Buffer);
  if ( !TempPathW )
    goto LABEL_43;
  if ( TempPathW > 0x104 )
  {
    v8 = -2147024785;
    goto LABEL_23;
  }
  v8 = CoCreateGuid(&pguid);
  if ( v8 >= 0 )
  {
    v8 = StringFromGUID2(&pguid, sz, 39);
    if ( v8 >= 0 )
    {
      v16 = v28[0] - 0x473C713F1B7CFAF4LL;
      if ( v28[0] == 0x473C713F1B7CFAF4LL )
        v16 = v28[1] + 0x5051A0BDC89E3245LL;
      v17 = L".png";
      if ( v16 )
        v17 = L".jpg";
      v18 = -1LL;
      v8 = sub_180264E88(lpNewFileName, Buffer, -1LL);
      if ( v8 >= 0 )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( sz[v19] );
        v8 = sub_1802D7C00(lpNewFileName, sz);
        if ( v8 >= 0 )
        {
          if ( v17 )
          {
            do
              ++v18;
            while ( v17[v18] );
          }
          v8 = sub_1802D7C00(lpNewFileName, v17);
          if ( v8 >= 0 )
          {
            v5 = lpNewFileName[0];
            if ( CopyFileW(v4, lpNewFileName[0], 0) )
            {
              v4 = v5;
              goto LABEL_44;
            }
LABEL_43:
            v8 = sub_1800B1F90();
LABEL_44:
            if ( v8 < 0 )
            {
LABEL_19:
              if ( v4 != v23 )
                DeleteFileW(v5);
              goto LABEL_21;
            }
LABEL_4:
            sub_180051110(v4);
            ppv = 0LL;
            v8 = SHCreateItemFromParsingName(v4, 0LL, &stru_1805F5EB8, &ppv);
            if ( v8 >= 0 )
            {
              *(_QWORD *)&pguid.Data1 = 0LL;
              sub_180008184((__int64 *)&pguid);
              v8 = sub_18004FC10(&unk_18060DDD0, &pguid);
              if ( v8 >= 0 )
              {
                v11 = 2048;
                if ( (a3 & 8) != 0 )
                  v11 = 3072;
                if ( (a3 & 2) == 0 )
                  v11 |= 0x24u;
                if ( !(_DWORD)v7 && !HIDWORD(v25) )
                  v7 = v20;
                v12 = *(_QWORD *)&pguid.Data1;
                v13 = HIDWORD(v7);
                if ( (int)v7 > SHIDWORD(v7) )
                  LODWORD(v13) = v7;
                sub_180008184((__int64 *)&v21);
                v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD, int, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *), _QWORD, _QWORD))(*(_QWORD *)v12 + 104LL))(
                       v12,
                       ppv,
                       (unsigned int)v13,
                       v11,
                       1,
                       &v21,
                       0LL,
                       0LL);
              }
              sub_180008184((__int64 *)&pguid);
            }
            sub_180008184((__int64 *)&ppv);
            if ( v8 >= 0 && (a3 & 4) != 0 )
            {
              if ( (a3 & 2) != 0 )
              {
                v20 = 0LL;
                sub_180008184((__int64 *)&v20);
                v8 = sub_180562DB4(v21, &v20);
                if ( v8 >= 0 )
                  sub_180006C98((__int64 *)&v21, (__int64 *)&v20);
                sub_180008184((__int64 *)&v20);
              }
              else
              {
                v8 = sub_18004E830(v21);
              }
            }
            goto LABEL_19;
          }
        }
      }
    }
  }
LABEL_23:
  sub_180008184((__int64 *)&v21);
  sub_180049F70((__int64)lpNewFileName);
  return (unsigned int)v8;
}
