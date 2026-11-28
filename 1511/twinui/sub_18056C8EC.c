/*
 * XREFs of sub_18056C8EC @ 0x18056C8EC
 * Callers:
 *     sub_18056C9DC @ 0x18056C9DC (sub_18056C9DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056C220 @ 0x18056C220 (sub_18056C220.c)
 *     sub_18056CC68 @ 0x18056CC68 (sub_18056CC68.c)
 */

__int64 __fastcall sub_18056C8EC(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  _BYTE *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 328LL))(a2, &v11);
  if ( v4 >= 0 )
  {
    v4 = sub_18056CC68(v11, *(unsigned int *)(a1 + 60), &v12);
    if ( v4 >= 0 )
    {
      v5 = *(_DWORD *)(a1 + 60) * *(_DWORD *)(a1 + 64);
      if ( v5 )
      {
        v6 = (_BYTE *)(v12 + 3);
        v7 = v5;
        do
        {
          *v6 = -1;
          v6 += 4;
          --v7;
        }
        while ( v7 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      sub_180050AF8((__int64 *)(a1 + 32), &v11);
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
      v4 = sub_18056C220(*(_QWORD *)(a1 + 40), v8, v9);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v4;
}
