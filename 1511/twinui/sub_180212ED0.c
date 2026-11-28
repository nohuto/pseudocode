/*
 * XREFs of sub_180212ED0 @ 0x180212ED0
 * Callers:
 *     sub_180210D30 @ 0x180210D30 (sub_180210D30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180210BDC @ 0x180210BDC (sub_180210BDC.c)
 *     sub_1802119CC @ 0x1802119CC (sub_1802119CC.c)
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180212D60 @ 0x180212D60 (sub_180212D60.c)
 *     sub_180212DC0 @ 0x180212DC0 (sub_180212DC0.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180212ED0(__int64 a1, IUnknown *a2, const wchar_t *a3, const WCHAR *a4, const WCHAR *a5)
{
  int v9; // edi
  char v10; // r12
  signed __int32 Info; // eax
  __int64 v12; // rcx
  NETISO_ERROR_TYPE v13; // ecx
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  HANDLE FileW; // rax
  void *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  char v22; // [rsp+40h] [rbp-C0h]
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  NETISO_ERROR_TYPE netIsoError; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  LPCWSTR wszServerName; // [rsp+78h] [rbp-88h]
  LPCWCH lpString1; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+90h] [rbp-70h] BYREF
  int v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-50h]
  _BYTE FileInformation[128]; // [rsp+C0h] [rbp-40h] BYREF

  v33 = -2LL;
  lpString1 = a4;
  wszServerName = a5;
  if ( !(unsigned int)sub_180134EF4() )
  {
    v9 = 0;
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(IUnknown *, signed __int64, LPVOID *))a2->__vftable[1].Release)(a2, 2147844096LL, &pv) < 0 )
    {
      v10 = 0;
    }
    else
    {
      v10 = 1;
      if ( !(unsigned int)sub_18054BB28(a2) )
      {
        ppv = 0LL;
        v9 = sub_18020E2C0((__int64)&ppv, a2, 8u);
        if ( v9 >= 0 )
        {
          v26.QuadPart = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v31 = xmmword_18063D3B8;
          v32 = 100;
          sub_1800C57DC((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          if ( (int)sub_1800F8508(&ppv, &v31, &v26) >= 0 && v26.QuadPart && *(_WORD *)v26.QuadPart )
          {
            v9 = sub_1802128FC(a1, a2, (const WCHAR *)v26.QuadPart, *(_BYTE *)(a1 + 58), 1);
          }
          else
          {
            v9 = -2147024809;
            sub_1801FE354(0x80070057, &_ImageBase, 0x2CF0u);
            if ( (qword_18075F640 & 0x4000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065B9D0);
            *(_DWORD *)(a1 + 64) = 1;
          }
          sub_1800C57DC((__int64)&v26);
        }
        sub_18004DAB0(&ppv);
        if ( v9 < 0 )
          goto LABEL_65;
      }
    }
    v22 = sub_1802119CC(a4);
    if ( v22 || v10 )
    {
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(a1 + 32)) )
      {
        v9 = sub_1800B1F90();
        if ( v9 < 0 )
          goto LABEL_65;
      }
      Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, &netIsoError);
      v9 = Info;
      if ( Info > 0 )
        v9 = (unsigned __int16)Info | 0x80070000;
      if ( v9 >= 0 && netIsoError == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
      {
        v9 = -2147024891;
        sub_1801FE354(0x80070005, &_ImageBase, 0x2CF3u);
        if ( (qword_18075F640 & 0x4000) != 0 )
          sub_1800E847C(v12, &stru_18065A240, a3);
        *(_DWORD *)(a1 + 64) = 4;
      }
      RevertToSelf();
    }
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v9 = CoCreateInstance(&stru_1806D8288, 0LL, 1u, &stru_1806AA6F0, &ppv);
      if ( v9 < 0 )
        goto LABEL_58;
      v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, NETISO_ERROR_TYPE *, __int64))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a3,
             &netIsoError,
             8193LL);
      if ( v9 < 0 )
        goto LABEL_58;
      v13 = netIsoError;
      if ( ((netIsoError - 2) & 0xFFFFFFFD) == 0 )
      {
        v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, NETISO_ERROR_TYPE *, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               a3,
               &netIsoError,
               24577LL);
        v13 = netIsoError;
      }
      if ( v9 < 0 )
        goto LABEL_58;
      if ( v13 )
      {
        if ( v13 == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
        {
          if ( v10 )
          {
            FileW = CreateFileW((LPCWSTR)pv, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
            v17 = FileW;
            if ( FileW != (HANDLE)-1LL )
            {
              if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u)
                || (FileInformation[16] & 1) != 0 )
              {
                v9 = -2147024891;
                sub_1801FE354(0x80070005, &_ImageBase, 0x2CF4u);
                if ( (qword_18075F640 & 0x4000) != 0 )
                  sub_1800E847C(v18, &stru_180659930, a3);
                *(_DWORD *)(a1 + 64) = 5;
              }
              CloseHandle(v17);
            }
          }
          if ( v9 >= 0 && !v22 && !*(_BYTE *)(a1 + 56) )
          {
            v9 = -2147024891;
            sub_1801FE354(0x80070005, &_ImageBase, 0x2CF3u);
            if ( (qword_18075F640 & 0x4000) != 0 )
              sub_1800E847C(v19, &stru_18065A240, a3);
            *(_DWORD *)(a1 + 64) = 4;
          }
          goto LABEL_58;
        }
        if ( !v10 )
        {
LABEL_58:
          sub_180008184((__int64 *)&ppv);
          if ( v9 >= 0 && !sub_180212D60(lpString1) )
          {
            ppv = 0LL;
            sub_180008184((__int64 *)&ppv);
            v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, LPVOID *))a2->__vftable[1].QueryInterface)(
                   a2,
                   0LL,
                   &unk_1806A9940,
                   &unk_1806A7580,
                   &ppv);
            if ( v9 >= 0 )
            {
              if ( sub_180212DC0((__int64)ppv) )
                v9 = 0;
              else
                v9 = sub_180210BDC(a1, 0, v20);
            }
            sub_180008184((__int64 *)&ppv);
          }
          goto LABEL_65;
        }
        v9 = -2147024891;
        sub_1801FE354(0x80070005, &_ImageBase, 0x2CF5u);
        if ( (qword_18075F640 & 0x4000) != 0 )
        {
          v15 = (const EVENT_DESCRIPTOR *)&unk_18065BB90;
          goto LABEL_56;
        }
      }
      else
      {
        v9 = -2147024891;
        sub_1801FE354(0x80070005, &_ImageBase, 0x2CF4u);
        if ( (qword_18075F640 & 0x4000) != 0 )
        {
          v15 = &stru_180659930;
LABEL_56:
          sub_1800E847C(v14, v15, a3);
        }
      }
      *(_DWORD *)(a1 + 64) = 5;
      goto LABEL_58;
    }
LABEL_65:
    CoTaskMemFree(pv);
    return (unsigned int)v9;
  }
  v9 = -2147024891;
  *(_DWORD *)(a1 + 64) = 7;
  return (unsigned int)v9;
}
