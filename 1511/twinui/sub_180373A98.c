/*
 * XREFs of sub_180373A98 @ 0x180373A98
 * Callers:
 *     sub_180373324 @ 0x180373324 (sub_180373324.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803737AC @ 0x1803737AC (sub_1803737AC.c)
 *     sub_1803738B0 @ 0x1803738B0 (sub_1803738B0.c)
 *     sub_180373984 @ 0x180373984 (sub_180373984.c)
 */

__int64 __fastcall sub_180373A98(char a1)
{
  PSID *v2; // r15
  HANDLE CurrentProcess; // rax
  int v4; // r14d
  LPWSTR v5; // rcx
  __int64 v6; // rbx
  signed __int32 v7; // eax
  OLECHAR *v8; // rsi
  OLECHAR *v9; // rdi
  HRESULT v10; // eax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(LPVOID, VARIANTARG *, __int128 *, __int128 *, __int128 *); // rdi
  LPVOID v13; // r14
  OLECHAR *v14; // rbx
  unsigned int v15; // r12d
  HRESULT v16; // eax
  LONG lVal; // ecx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64 *, OLECHAR *, BSTR, _QWORD, __int128 *, __int128 *, int, VARIANTARG *, _QWORD); // r14
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  VARIANTARG v22; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v25; // [rsp+A0h] [rbp-60h] BYREF
  BSTR bstrString; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *v27; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR *psz; // [rsp+B8h] [rbp-48h] BYREF
  VARIANTARG v29; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-10h]
  __int128 v32; // [rsp+100h] [rbp+0h] BYREF
  __int64 v33; // [rsp+110h] [rbp+10h]
  VARIANTARG v34; // [rsp+120h] [rbp+20h] BYREF
  __int128 v35; // [rsp+140h] [rbp+40h] BYREF
  __int64 v36; // [rsp+150h] [rbp+50h]
  DWORD TokenInformationLength; // [rsp+1A8h] [rbp+A8h] BYREF
  LPWSTR StringSid; // [rsp+1B0h] [rbp+B0h] BYREF
  HANDLE TokenHandle; // [rsp+1B8h] [rbp+B8h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength)
      || GetLastError() == 122
      || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      v2 = (PSID *)operator new(TokenInformationLength, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v2 )
      {
        v4 = 0;
        if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
          v4 = sub_1800B1F90();
      }
      else
      {
        v4 = -2147024882;
      }
    }
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  else
  {
    v4 = sub_1800B1F90();
  }
  v5 = 0LL;
  v6 = 0LL;
  StringSid = 0LL;
  if ( v4 >= 0 )
  {
    LocalFree(0LL);
    if ( ConvertSidToStringSidW(*v2, &StringSid) )
    {
      v5 = StringSid;
      v6 = -1LL;
      do
        ++v6;
      while ( StringSid[v6] );
    }
    else
    {
      v7 = sub_1800B1F90();
      v5 = StringSid;
      v4 = v7;
    }
  }
  v27 = 0LL;
  v8 = 0LL;
  if ( v4 >= 0 )
  {
    v4 = sub_1803737AC((__int64)v5, v6, &v27);
    if ( v4 < 0 )
    {
      v8 = (OLECHAR *)v27;
    }
    else
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180658EA0);
      ppv = 0LL;
      v25 = 0LL;
      v9 = 0LL;
      bstrString = 0LL;
      psz = 0LL;
      sub_180008184((__int64 *)&ppv);
      v10 = CoCreateInstance(&stru_1806D8338, 0LL, 1u, &stru_1806BC670, &ppv);
      v8 = (OLECHAR *)v27;
      v4 = v10;
      if ( v10 >= 0 )
      {
        v4 = sub_1803738B0((__int64)StringSid, v6, (wchar_t **)&bstrString);
        if ( v4 >= 0 )
        {
          v4 = sub_180373984((__int64)StringSid, v6, (wchar_t **)&psz);
          if ( v4 < 0 )
            goto LABEL_43;
          v36 = 0LL;
          v31 = 0LL;
          memset(&v22, 0, sizeof(v22));
          memset(&v24, 0, sizeof(v24));
          memset(&v29, 0, sizeof(v29));
          v35 = 0u;
          memset(&pvarg, 0, sizeof(pvarg));
          v11 = *(_QWORD *)ppv;
          v30 = 0u;
          v12 = *(__int64 (__fastcall **)(LPVOID, VARIANTARG *, __int128 *, __int128 *, __int128 *))(v11 + 80);
          v32 = 0u;
          v33 = 0LL;
          memset(&v34, 0, sizeof(v34));
          v4 = v12(ppv, &v34, &v32, &v30, &v35);
          VariantClear(&pvarg);
          if ( v29.vt == 4095 )
            v29.vt = 8;
          VariantClear(&v29);
          if ( v24.vt == 4095 )
            v24.vt = 8;
          VariantClear(&v24);
          if ( v22.vt == 4095 )
            v22.vt = 8;
          VariantClear(&v22);
          if ( v4 < 0
            || (v13 = ppv,
                sub_180008184((__int64 *)&v25),
                v14 = SysAllocString("\\"),
                v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 **))(*(_QWORD *)v13 + 56LL))(v13, v14, &v25),
                SysFreeString(v14),
                v4 < 0) )
          {
LABEL_43:
            v9 = psz;
          }
          else
          {
            pvarg.vt = 0;
            v15 = a1 != 0 ? 0xFFFFFFF8 : 0;
            v16 = VariantClear(&pvarg);
            lVal = pvarg.lVal;
            v9 = psz;
            if ( v16 < 0 )
              lVal = v16;
            pvarg.lVal = lVal;
            pvarg.vt = 8;
            pvarg.llVal = (LONGLONG)SysAllocString(psz);
            if ( !pvarg.llVal && v9 )
            {
              pvarg.lVal = -2147024882;
              pvarg.vt = 10;
            }
            v34 = pvarg;
            memset(&v24, 0, sizeof(v24));
            memset(&v22, 0, sizeof(v22));
            v18 = *v25;
            v32 = 0u;
            v19 = *(__int64 (__fastcall **)(__int64 *, OLECHAR *, BSTR, _QWORD, __int128 *, __int128 *, int, VARIANTARG *, _QWORD))(v18 + 128);
            v33 = 0LL;
            v30 = 0u;
            v31 = 0LL;
            v4 = v19(v25, v8, bstrString, v15 + 14, &v30, &v32, 3, &v34, 0LL);
            if ( v22.vt == 4095 )
              v22.vt = 8;
            VariantClear(&v22);
            if ( v24.vt == 4095 )
              v24.vt = 8;
            VariantClear(&v24);
            if ( pvarg.vt == 4095 )
              pvarg.vt = 8;
            VariantClear(&pvarg);
          }
        }
      }
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_18065A080, v4);
      SysFreeString(v9);
      SysFreeString(bstrString);
      sub_180008184((__int64 *)&v25);
      sub_180008184((__int64 *)&ppv);
    }
  }
  if ( v2 )
    operator delete[](v2);
  SysFreeString(v8);
  LocalFree(StringSid);
  return (unsigned int)v4;
}
