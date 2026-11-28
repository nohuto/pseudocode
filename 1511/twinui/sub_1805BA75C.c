/*
 * XREFs of sub_1805BA75C @ 0x1805BA75C
 * Callers:
 *     sub_1805B5BC0 @ 0x1805B5BC0 (sub_1805B5BC0.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1805B0E54 @ 0x1805B0E54 (sub_1805B0E54.c)
 *     sub_1805B0EDC @ 0x1805B0EDC (sub_1805B0EDC.c)
 *     sub_1805B98A4 @ 0x1805B98A4 (sub_1805B98A4.c)
 *     sub_1805B9924 @ 0x1805B9924 (sub_1805B9924.c)
 *     sub_1805B99A0 @ 0x1805B99A0 (sub_1805B99A0.c)
 */

__int64 __fastcall sub_1805BA75C(__int64 a1)
{
  unsigned int v1; // r14d
  int v3; // ecx
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rdi
  char v8; // si
  _DWORD *v9; // rcx
  unsigned int v10; // r8d
  unsigned int i; // edx
  unsigned int *v12; // [rsp+20h] [rbp-40h] BYREF
  int *v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+34h] [rbp-2Ch]
  HLOCAL v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+4Ch] [rbp-14h]
  HLOCAL hMem; // [rsp+58h] [rbp-8h]
  unsigned int v20; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  v3 = *(_DWORD *)(a1 + 264);
  result = 0LL;
  v20 = 0;
  if ( !v3 )
    return result;
  v14 = 0;
  v15 = 31LL;
  v16 = 0LL;
  v5 = v3 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
      result = sub_1805B98A4(a1, (__int64)&v14);
    else
      result = 2147549183LL;
    goto LABEL_8;
  }
  result = sub_1805B99A0(a1, (__int64)&v14);
  v20 = result;
  if ( (int)result >= 0 )
  {
    result = sub_1805B9924(a1, (__int64)&v14);
LABEL_8:
    v20 = result;
  }
  v17 = 0;
  v18 = 31LL;
  hMem = 0LL;
  if ( (int)result >= 0 )
  {
    v12 = (unsigned int *)a1;
    v13 = &v17;
    sub_1805B0E54((__int64)&v14, (__int64)&v12);
    result = v20;
    if ( (v20 & 0x80000000) == 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), &v17);
      v20 = result;
      if ( (int)result >= 0 )
      {
        if ( *(_BYTE *)(a1 + 140) && !*(_BYTE *)(a1 + 474) )
        {
          v7 = *(_QWORD *)(a1 + 64);
          v8 = *(_BYTE *)(a1 + 136) & 1;
          *(_BYTE *)(a1 + 474) = v8 != 0;
          LOBYTE(v6) = v8;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 56LL))(v7, v6);
        }
        sub_1802F02D0((__int64 *)(a1 + 216));
        v13 = (int *)a1;
        v12 = &v20;
        sub_1805B0EDC((__int64)&v14, (__int64)&v12);
        result = v20;
      }
    }
    v9 = hMem;
    if ( hMem )
    {
      v10 = v18;
      for ( i = 0; i < v10; ++i )
      {
        if ( v9[3 * i] == 1 )
        {
          v9[3 * i] = 2;
          ++HIDWORD(v18);
          --v17;
          v9 = hMem;
          v10 = v18;
        }
      }
      LocalFree(v9);
      result = v20;
      hMem = 0LL;
    }
  }
  v17 = 0;
  if ( v16 )
  {
    if ( (_DWORD)v15 )
    {
      do
      {
        if ( *((_DWORD *)v16 + 3 * v1) == 1 )
        {
          *((_DWORD *)v16 + 3 * v1) = 2;
          ++HIDWORD(v15);
          --v14;
        }
        ++v1;
      }
      while ( v1 < (unsigned int)v15 );
    }
    LocalFree(v16);
    return v20;
  }
  return result;
}
