/*
 * XREFs of sub_18034B558 @ 0x18034B558
 * Callers:
 *     sub_18034AFB0 @ 0x18034AFB0 (sub_18034AFB0.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18034C8BC @ 0x18034C8BC (sub_18034C8BC.c)
 */

__int64 __fastcall sub_18034B558(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // r12
  __int64 i; // rdi
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x28uLL) )
  {
    v4 = sub_18011FB90(a1, 64, 40LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 40 * i) == 1 )
        {
          v8 = sub_18034C8BC(v5, a2, v7 + 8 + 40 * i);
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 40 * i);
          *(_OWORD *)(v8 + 16) = *(_OWORD *)(v7 + 40 * i + 16);
          *(_QWORD *)(v8 + 32) = *(_QWORD *)(v7 + 40 * i + 32);
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
