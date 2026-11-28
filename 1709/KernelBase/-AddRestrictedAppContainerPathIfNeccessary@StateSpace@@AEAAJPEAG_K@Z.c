/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180050360
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180050100 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180087290 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        const unsigned __int16 **this,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  int v6; // edx
  unsigned __int64 v7; // rax
  unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r11
  __int64 v12; // rax
  char *v13; // rdi
  unsigned __int16 v14; // r10
  int v15; // eax
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)this )
    return 0LL;
  v5 = a3 + 1;
  v6 = 0;
  if ( a3 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
    goto LABEL_11;
  v7 = a3 + 1;
  v8 = a2;
  if ( a3 != -1LL )
  {
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
  }
  v6 = -1073741811;
  if ( v7 )
  {
    v6 = 0;
    v9 = v5 - v7;
  }
  else
  {
LABEL_11:
    v9 = 0LL;
  }
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x587,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v6,
             v16);
  v10 = &a2[v9];
  v6 = 0;
  v11 = v5 - v9;
  if ( v5 == v9 )
    goto LABEL_20;
  v12 = 2147483646LL;
  v13 = (char *)((char *)L"\\AC\\#!" - (char *)v10);
  while ( v12 )
  {
    v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
    if ( !v14 )
      break;
    *v10 = v14;
    --v12;
    ++v10;
    if ( !--v11 )
      goto LABEL_20;
  }
  if ( !v11 )
  {
LABEL_20:
    --v10;
    v6 = -2147483643;
  }
  *v10 = 0;
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x587,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v6,
             v16);
  v15 = RtlStringCchCatW(a2, v5, this[1]);
  if ( v15 >= 0 )
    return 0LL;
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x589,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v15,
           v16);
}
