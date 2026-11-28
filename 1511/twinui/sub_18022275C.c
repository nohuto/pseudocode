/*
 * XREFs of sub_18022275C @ 0x18022275C
 * Callers:
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_18021C010 @ 0x18021C010 (sub_18021C010.c)
 */

HRESULT __fastcall sub_18022275C(__int64 a1, __int64 a2)
{
  HSTRING v4; // rbx
  HSTRING v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rdx
  HSTRING *v9; // rcx
  __int64 v10; // rdx
  const wchar_t *StringRawBuffer; // rax
  BOOL v12; // eax
  int v13; // eax
  int v14; // eax
  const wchar_t *v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v19; // cf
  int v20; // eax
  int v21; // edx
  int v22; // eax
  const WCHAR *v23; // rcx
  BOOL v24; // r15d
  int v25; // esi
  const WCHAR *v26; // rdx
  int v27; // eax
  int v28; // r9d
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rax
  bool v32; // zf
  int v33; // r8d
  int v34; // r9d
  _WORD *v35; // rax
  int v36; // r10d
  int v37; // edx
  PCWSTR v38; // rax
  HRESULT result; // eax
  unsigned int v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v43; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h]
  _DWORD v46[60]; // [rsp+70h] [rbp-90h] BYREF

  memset(v46, 0, sizeof(v46));
  v43 = 0LL;
  v4 = 0LL;
  v44 = 0LL;
  v5 = 0LL;
  if ( (dword_180762990 & 1) == 0 )
  {
    dword_1807618B4 = 0;
    dword_180762990 |= 1u;
    xmmword_1807618A0 = xmmword_1806D2208;
    dword_1807618B0 = 8194;
    xmmword_1807618C0 = xmmword_1806D2220;
    qword_1807618B8 = 0LL;
    dword_1807618D0 = 97;
    dword_1807618D4 = 0;
    qword_1807618D8 = 0LL;
  }
  if ( (int)DevGetObjectProperties(2LL, a1 + 32, 0LL, 2LL) < 0 )
    goto LABEL_23;
  v6 = v40;
  if ( v40 != 2 )
    goto LABEL_22;
  do
  {
    if ( *(_DWORD *)(v45 + 48LL * (unsigned int)v4 + 16) == 8194 )
    {
      v7 = *(_QWORD *)(v45 + 48LL * (unsigned int)v4) - 0x43FDECC0656A3BB3LL;
      if ( *(_QWORD *)(v45 + 48LL * (unsigned int)v4) == 0x43FDECC0656A3BB3LL )
        v7 = *(_QWORD *)(v45 + 48LL * (unsigned int)v4 + 8) + 0x3269B5BF1FB5887CLL;
      if ( !v7 )
      {
        v8 = *(_QWORD *)(v45 + 48LL * (unsigned int)v4 + 40);
        if ( v8 )
        {
          if ( *(_DWORD *)(v45 + 48LL * (unsigned int)v4 + 32) == 18 )
          {
            v9 = &v43;
LABEL_19:
            v42 = v8;
            sub_180113DF4((__int64)v9, &v42);
            v6 = v40;
            goto LABEL_20;
          }
        }
      }
    }
    if ( *(_DWORD *)(v45 + 48LL * (unsigned int)v4 + 16) == 97 )
    {
      v10 = *(_QWORD *)(v45 + 48LL * (unsigned int)v4) - 0x4ACA104A78C34FC8LL;
      if ( *(_QWORD *)(v45 + 48LL * (unsigned int)v4) == 0x4ACA104A78C34FC8LL )
        v10 = *(_QWORD *)(v45 + 48LL * (unsigned int)v4 + 8) - 0x576E99524D52A49ELL;
      if ( !v10 )
      {
        v8 = *(_QWORD *)(v45 + 48LL * (unsigned int)v4 + 40);
        if ( v8 )
        {
          if ( *(_DWORD *)(v45 + 48LL * (unsigned int)v4 + 32) == 18 )
          {
            v9 = &v44;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_20:
    LODWORD(v4) = (_DWORD)v4 + 1;
  }
  while ( (unsigned int)v4 < v6 );
  v4 = v44;
  v5 = v43;
LABEL_22:
  DevFreeObjectProperties(v6, v45);
LABEL_23:
  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v4, 0LL);
  sub_1801F2170((__int64)v46, StringRawBuffer);
  v32 = *(_DWORD *)(a1 + 136) == 0;
  v46[6] = *(_DWORD *)(a1 + 352);
  v12 = !v32;
  v46[4] = 16;
  v32 = *(_DWORD *)(a1 + 132) == 0;
  v46[10] = v12;
  v46[5] = 1;
  v46[14] = !v32;
  v13 = *(_DWORD *)(a1 + 328);
  v46[8] = 16;
  v46[9] = 1;
  v46[12] = 16;
  v46[13] = 1;
  if ( (v13 & 0x10) != 0 )
    v14 = 1;
  else
    v14 = ((unsigned __int8)v13 >> 4) & 2;
  v15 = *(const wchar_t **)(a1 + 344);
  v46[16] = 16;
  v46[18] = v14;
  v46[17] = 1;
  sub_1801F2170((__int64)&v46[20], v15);
  if ( a2 && (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)a2 + 216LL))(a2, &v41, 0LL) >= 0 )
    v46[26] = v41 == 0;
  else
    v46[26] = 2;
  v32 = *(_QWORD *)(a1 + 336) == 0LL;
  v46[25] = 1;
  v46[24] = 16;
  v46[30] = !v32;
  v46[28] = 16;
  v46[29] = 1;
  v46[32] = 16;
  *(_QWORD *)&v46[33] = 1LL;
  v16 = sub_18021C010(a1, 1, 0);
  v46[36] = 16;
  v46[38] = v16;
  v46[37] = 1;
  v17 = sub_18021C010(a1, 0, 0);
  v46[40] = 16;
  v46[42] = v17;
  v46[41] = 1;
  v18 = sub_18021C010(a1, 0, 1);
  v32 = *(_DWORD *)(a1 + 144) == 0;
  v46[46] = v18;
  v19 = *(_DWORD *)(a1 + 140) != 0;
  v46[44] = 16;
  v20 = *(_DWORD *)(a1 + 332);
  v46[48] = 16;
  v21 = v19 ? 2 : 0;
  v46[45] = 1;
  v19 = v20 != 0;
  v46[49] = 1;
  v22 = *(_DWORD *)(a1 + 128);
  v46[50] = !v32 | v21 | (v19 ? 4 : 0);
  v23 = *(const WCHAR **)(a1 + 344);
  v24 = v23 != 0LL;
  v25 = v22 != 0 ? 2 : 0;
  if ( !v23 || (v26 = *(const WCHAR **)(a1 + 24)) == 0LL || (v27 = StrCmpIW(v23, v26), v28 = 4, v27) )
    v28 = 0;
  v29 = *(_DWORD *)(a1 + 148);
  if ( !v29 || (v30 = 8, *(_DWORD *)(a1 + 152)) )
    v30 = 0;
  v19 = *(_DWORD *)(a1 + 296) != 0;
  v46[52] = 16;
  v31 = *(_QWORD *)(a1 + 24);
  v46[53] = 1;
  v32 = *(_DWORD *)(a1 + 128) == 0;
  v46[54] = v24 | v25 | v28 | v30 | (v19 ? 0x10 : 0);
  v33 = v31 != 0 ? 2 : 0;
  v34 = v29 != 0 ? 4 : 0;
  v35 = *(_WORD **)(a1 + 432);
  v36 = *(_DWORD *)(a1 + 472) != 0 ? 8 : 0;
  if ( !v35 || (v37 = 16, !*v35) )
    v37 = 0;
  v19 = *(_QWORD *)(a1 + 440) != 0LL;
  v46[56] = 16;
  v46[57] = 1;
  v46[58] = !v32 | v33 | v34 | v36 | v37 | (v19 ? 0x20 : 0);
  WinSqmAddToStreamEx(0LL, 8856LL, 15LL, v46, 0);
  v38 = WindowsGetStringRawBuffer(v5, 0LL);
  result = WinSqmSetString(0LL, 10505LL, v38);
  if ( v5 )
    result = WindowsDeleteString(v5);
  if ( v4 )
    return WindowsDeleteString(v4);
  return result;
}
