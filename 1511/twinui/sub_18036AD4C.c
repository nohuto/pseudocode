/*
 * XREFs of sub_18036AD4C @ 0x18036AD4C
 * Callers:
 *     sub_18037303C @ 0x18037303C (sub_18037303C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803718DC @ 0x1803718DC (sub_1803718DC.c)
 *     sub_180372F94 @ 0x180372F94 (sub_180372F94.c)
 *     sub_180373948 @ 0x180373948 (sub_180373948.c)
 *     sub_180373A44 @ 0x180373A44 (sub_180373A44.c)
 */

__int64 __fastcall sub_18036AD4C(_RTL_CRITICAL_SECTION *Context, LONG a2, int a3)
{
  LONG v5; // eax
  LONG v6; // edx
  bool v7; // r13
  bool v8; // r12
  unsigned int i; // ebx
  signed __int32 v10; // r14d
  const WCHAR *v11; // rax
  const WCHAR *v12; // r15
  unsigned int v13; // r9d
  int v14; // eax
  int v15; // edx
  _DWORD *p_OwningThread; // rcx
  unsigned int v17; // eax
  bool v18; // zf
  const wchar_t *v19; // rcx
  int v21; // [rsp+70h] [rbp+40h] BYREF
  LONG v22; // [rsp+78h] [rbp+48h] BYREF
  int LockCount; // [rsp+80h] [rbp+50h] BYREF

  v22 = a2;
  v5 = sub_18004C034((__int64)Context, 3);
  v6 = v22;
  v7 = v5 != Context[3].RecursionCount;
  Context[3].RecursionCount = v5;
  v18 = Context[3].LockCount == v6;
  Context[3].LockCount = v6;
  v8 = !v18;
  v18 = LODWORD(Context[3].SpinCount) == a3;
  LODWORD(Context[3].SpinCount) = a3;
  if ( !v18 )
  {
    EnterCriticalSection(Context + 2);
    for ( i = 0; i <= 3; ++i )
      sub_180008184((__int64 *)&Context[1].LockCount + (int)i);
    LeaveCriticalSection(Context + 2);
  }
  v10 = 0;
  if ( !hEvent )
  {
    hEvent = CreateEventW(0LL, 0, 0, L"StartMenuCacheFileReorder");
    if ( hEvent || (v10 = sub_1800B1F90(), v10 >= 0) )
      v10 = sub_1803718DC(Context);
  }
  v11 = (const WCHAR *)sub_180373948();
  v12 = v11;
  if ( !BYTE5(Context[3].SpinCount) )
  {
    LockCount = 1;
    sub_180113F18(HKEY_CURRENT_USER, v11, (const WCHAR *)L"CacheEnabled", &LockCount);
    (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *, bool))&Context->DebugInfo->EntryCount)(Context, LockCount == 1);
    if ( LockCount == 1 )
    {
      v14 = sub_180128CF0(HKEY_CURRENT_USER, v12, (const WCHAR *)L"PreviousRTL", v13, &v21);
      if ( (v21 != 0) != byte_18075D5C9 )
      {
        if ( v14 >= 0 )
          (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *, __int64, int *))&Context->DebugInfo->Flags)(
            Context,
            3LL,
            &v21);
        goto LABEL_15;
      }
      if ( v14 < 0 )
LABEL_15:
        sub_18013FA3C(-2147483647LL, (__int64)v12);
    }
    BYTE5(Context[3].SpinCount) = 1;
  }
  if ( v8 )
  {
    LockCount = Context[3].LockCount;
    sub_180113F18(HKEY_CURRENT_USER, v12, (const WCHAR *)L"PreviousScaleFactor", &LockCount);
    v15 = LockCount;
    p_OwningThread = &Context[3].OwningThread;
    v17 = 0;
    v18 = 0;
    do
    {
      if ( !v18 )
        *p_OwningThread = v15;
      ++v17;
      ++p_OwningThread;
      v18 = v17 == 3;
    }
    while ( v17 <= 3 );
    sub_18013FA7C(-2147483647LL, (__int64)v12);
  }
  if ( v7 )
  {
    sub_180113F18(HKEY_CURRENT_USER, v12, (const WCHAR *)L"PreviousLogoScaleFactor", &v22);
    HIDWORD(Context[3].LockSemaphore) = v22;
    sub_18013FA7C(-2147483647LL, (__int64)v12);
  }
  if ( (unsigned __int8)sub_180373A44() )
  {
    v19 = L"Debug";
LABEL_29:
    sub_180372F94(v19);
    return (unsigned int)v10;
  }
  if ( byte_180761D58 )
  {
    v19 = L"Test";
    goto LABEL_29;
  }
  return (unsigned int)v10;
}
