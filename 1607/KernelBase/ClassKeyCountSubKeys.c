/*
 * XREFs of ClassKeyCountSubKeys @ 0x180001294
 * Callers:
 *     EnumStateSetLimits @ 0x18005A36C (EnumStateSetLimits.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800CB620 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     EnumClassKey @ 0x180001534 (EnumClassKey.c)
 *     GetSubKeyCount @ 0x1800015A4 (GetSubKeyCount.c)
 *     Wow64NtOpenKey @ 0x18002DE10 (Wow64NtOpenKey.c)
 *     EnumSubtreeStateClear @ 0x18005A684 (EnumSubtreeStateClear.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall ClassKeyCountSubKeys(void *a1, void *a2, void *a3, __int64 a4, _DWORD *a5)
{
  BOOL v5; // r12d
  BOOL v6; // edi
  void *v7; // r13
  void *v8; // rbx
  void *v9; // rsi
  int v10; // r14d
  int v11; // r15d
  __int64 result; // rax
  int SubKeyCount; // ebx
  _DWORD *v14; // rdi
  void *v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  LONG v19; // ebx
  int v20; // eax
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  void *v25; // [rsp+58h] [rbp-A8h]
  int *v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  UNICODE_STRING String1; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h] BYREF
  int v31; // [rsp+9Ch] [rbp-64h]
  __int64 v32; // [rsp+1D0h] [rbp+D0h] BYREF
  int v33; // [rsp+1DCh] [rbp+DCh]
  int v35; // [rsp+368h] [rbp+268h] BYREF
  void *v36; // [rsp+370h] [rbp+270h] BYREF
  int v37; // [rsp+378h] [rbp+278h] BYREF

  *(_QWORD *)&String2.Length = a2;
  v22 = 0;
  v23 = 0LL;
  v5 = a2 != 0LL;
  v36 = 0LL;
  v35 = 0;
  v37 = 0;
  v6 = a3 != 0LL;
  v7 = a3;
  v8 = a2;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  memset_0(&v30, 0, 0x138uLL);
  memset_0(&v32, 0, 0x138uLL);
  if ( v5 && v8 == a1 )
  {
    v26 = &v22;
    v24 = 48;
    v25 = v8;
    v27 = 64;
    v28 = 0LL;
    result = Wow64NtOpenKey(&v36, 9LL, &v24, 0LL, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = v36;
    v8 = v36;
    *(_QWORD *)&String2.Length = v36;
  }
  if ( v6 && v7 == a1 )
  {
    v24 = 48;
    v25 = v7;
    v27 = 64;
    v26 = &v22;
    v28 = 0LL;
    result = Wow64NtOpenKey(&v36, 9LL, &v24, 0LL, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = v36;
    v7 = v36;
  }
  if ( v5 )
  {
    SubKeyCount = GetSubKeyCount(v8, &v37);
    if ( SubKeyCount < 0 )
      goto LABEL_31;
    v11 = v37;
    v5 = v37 != 0;
  }
  if ( v6 )
  {
    SubKeyCount = GetSubKeyCount(v7, &v35);
    if ( SubKeyCount < 0 )
      goto LABEL_31;
    v10 = v35;
    v6 = v35 != 0;
  }
  if ( !v5 )
  {
    *a5 = v10;
LABEL_36:
    SubKeyCount = 0;
    goto LABEL_31;
  }
  if ( !v6 )
  {
    *a5 = v11;
    goto LABEL_36;
  }
  v14 = a5;
  v15 = *(void **)&String2.Length;
  *a5 = 0;
  while ( 1 )
  {
    v16 = v30;
    if ( !v30 )
    {
      v20 = EnumClassKey(v15);
      SubKeyCount = v20;
      if ( v20 < 0 )
      {
        if ( v20 != -2147483622 )
          goto LABEL_30;
        *v14 += v10;
        goto LABEL_29;
      }
      v16 = v30;
    }
    v17 = v32;
    if ( !v32 )
      break;
LABEL_20:
    String2.Buffer = (PWCH)(v17 + 24);
    String2.Length = *(_WORD *)(v17 + 20);
    String1.Buffer = (PWCH)(v16 + 24);
    String1.Length = *(_WORD *)(v16 + 20);
    v19 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( v19 <= 0 )
    {
      EnumSubtreeStateClear(&v30);
      ++v31;
      --v11;
    }
    if ( v19 >= 0 )
    {
      EnumSubtreeStateClear(&v32);
      ++v33;
      --v10;
    }
    ++*v14;
  }
  v18 = EnumClassKey(v7);
  SubKeyCount = v18;
  if ( v18 >= 0 )
  {
    v16 = v30;
    v17 = v32;
    goto LABEL_20;
  }
  if ( v18 == -2147483622 )
  {
    *v14 += v11;
LABEL_29:
    SubKeyCount = 0;
  }
LABEL_30:
  EnumSubtreeStateClear(&v30);
  EnumSubtreeStateClear(&v32);
LABEL_31:
  if ( v9 )
    NtClose(v9);
  return (unsigned int)SubKeyCount;
}
