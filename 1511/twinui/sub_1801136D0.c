/*
 * XREFs of sub_1801136D0 @ 0x1801136D0
 * Callers:
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_180113A68 @ 0x180113A68 (sub_180113A68.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     sub_180113EE0 @ 0x180113EE0 (sub_180113EE0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

__int64 __fastcall sub_1801136D0(__int64 *a1, void **a2)
{
  int UserLanguages; // r15d
  __int64 v5; // rax
  HRESULT v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rax
  HRESULT v9; // edi
  ULONGLONG v10; // rdi
  ULONG *p_pulRet; // rdx
  __int64 v12; // rsi
  __int64 v13; // r8
  int ScaleFactorForDevice; // eax
  int v15; // r14d
  __int64 v16; // r14
  void **p_ppv; // rdx
  __int64 v18; // r8
  unsigned __int8 *v19; // rdx
  __int64 *v20; // rdx
  __int64 v21; // r8
  HRESULT v22; // eax
  int v23; // edi
  int v24; // eax
  void *v25; // rsi
  int v28; // eax
  int v29; // esi
  DWORD SysColor; // eax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  __int64 v32; // [rsp+28h] [rbp-40h] BYREF
  __int64 v33; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]
  ULONG pulRet; // [rsp+A0h] [rbp+38h] BYREF
  void *ppv; // [rsp+A8h] [rbp+40h] BYREF
  int v38; // [rsp+B0h] [rbp+48h] BYREF
  ULONGLONG pullRet; // [rsp+B8h] [rbp+50h] BYREF

  UserLanguages = 0;
  *a2 = 0LL;
  v5 = *a1;
  pullRet = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v5 + 40))(a1, &xmmword_1805F5E20, &propvarIn);
  if ( v6 >= 0 )
  {
    if ( propvarIn.vt )
      v6 = PropVariantToUInt64(&propvarIn, &pullRet);
    else
      v6 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  v7 = -1LL;
  if ( v6 < 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    sub_1800C57DC((__int64)&propvarIn);
    propvarIn.hVal.QuadPart = -1LL;
    propvarIn.bstrblobVal.pData = (BYTE *)-1LL;
    v28 = sub_18054D6B8(a1, &stru_1805F66C0, &propvarIn);
    v29 = v28;
    if ( v28 < 0 )
      sub_180145174(retaddr, 1133LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v28);
    if ( v29 >= 0 )
    {
      sub_1800C5BEC(&propvarIn);
      pullRet = sub_180113EE0(0xD7A9059D7284495BuLL, *(_QWORD *)&propvarIn.vt, (unsigned int)(2 * propvarIn.lVal));
    }
    sub_1800C57DC((__int64)&propvarIn);
    if ( v29 < 0 )
      return (unsigned int)v29;
  }
  v8 = *a1;
  pulRet = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v8 + 40))(
         a1,
         &stru_1805F5E08,
         &propvarIn);
  if ( v9 < 0
    || (!propvarIn.vt ? (v9 = -2147023728) : (v9 = PropVariantToUInt32(&propvarIn, &pulRet)),
        PropVariantClear(&propvarIn),
        v9 < 0) )
  {
    sub_180145174(retaddr, 1144LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v9);
    pulRet = 0;
  }
  v10 = pullRet;
  p_pulRet = &pulRet;
  v12 = 4LL;
  v13 = 4LL;
  do
  {
    p_pulRet = (ULONG *)((char *)p_pulRet + 1);
    v10 ^= *((unsigned __int8 *)p_pulRet - 1) + (v10 >> 2) + 2080 * v10;
    --v13;
  }
  while ( v13 );
  pullRet = v10;
  ScaleFactorForDevice = GetScaleFactorForDevice(1LL);
  *(_DWORD *)&propvarIn.vt = 16;
  LODWORD(ppv) = ScaleFactorForDevice;
  v15 = 0;
  *(_QWORD *)&propvarIn.decVal.Hi32 = 0LL;
  propvarIn.hVal.HighPart = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &propvarIn, 0) && (propvarIn.decVal.Hi32 & 1) != 0 )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v15) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024;
    ++v15;
  }
  v38 = v15;
  v32 = 0LL;
  AcquireSRWLockShared(&stru_180760D20);
  v16 = qword_180760728;
  ReleaseSRWLockShared(&stru_180760D20);
  if ( v16 )
  {
    v32 = v16;
  }
  else
  {
    AcquireSRWLockExclusive(&stru_180760D20);
    if ( qword_180760728 )
    {
      v32 = qword_180760728;
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      UserLanguages = GetUserLanguages(44LL, &string);
      if ( UserLanguages >= 0 )
      {
        UserLanguages = sub_180113E18(&string, &v33);
        if ( UserLanguages >= 0 )
        {
          while ( *(_WORD *)(v33 + 2 * v7++ + 2) != 0 )
            ;
          qword_180760728 = sub_180113EE0(123456789LL, v33, (unsigned int)(2 * v7));
          v32 = qword_180760728;
        }
      }
      if ( string )
        WindowsDeleteString(string);
    }
    ReleaseSRWLockExclusive(&stru_180760D20);
    if ( UserLanguages < 0 )
    {
      sub_180145174(
        retaddr,
        1154LL,
        "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (unsigned int)UserLanguages);
      v10 = pullRet;
      goto LABEL_24;
    }
  }
  p_ppv = &ppv;
  v18 = 4LL;
  do
  {
    p_ppv = (void **)((char *)p_ppv + 1);
    v10 ^= *((unsigned __int8 *)p_ppv - 1) + (v10 >> 2) + 2080 * v10;
    --v18;
  }
  while ( v18 );
  v19 = (unsigned __int8 *)&v38;
  do
  {
    v10 ^= *v19++ + (v10 >> 2) + 2080 * v10;
    --v12;
  }
  while ( v12 );
  v20 = &v32;
  v21 = 8LL;
  do
  {
    v20 = (__int64 *)((char *)v20 + 1);
    v10 ^= *((unsigned __int8 *)v20 - 1) + (v10 >> 2) + 2080 * v10;
    --v21;
  }
  while ( v21 );
  pullRet = v10;
LABEL_24:
  if ( UserLanguages < 0 )
    return (unsigned int)UserLanguages;
  if ( !pulRet )
    sub_180113A68(a1, v10, &pullRet);
  ppv = 0LL;
  v22 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
  v23 = v22;
  if ( v22 < 0 )
    sub_180145174(retaddr, 1164LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v22);
  if ( v23 < 0 )
    goto LABEL_56;
  propvarIn.vt = 21;
  propvarIn.hVal.QuadPart = pullRet;
  v24 = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
          ppv,
          &xmmword_1805F5E20,
          &propvarIn);
  v23 = v24;
  if ( v24 < 0 )
    sub_180145174(retaddr, 1167LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v24);
  if ( v23 < 0 )
  {
LABEL_56:
    v25 = ppv;
  }
  else
  {
    v25 = 0LL;
    *a2 = ppv;
  }
  if ( v25 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)v23;
}
