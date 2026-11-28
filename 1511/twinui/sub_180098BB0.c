/*
 * XREFs of sub_180098BB0 @ 0x180098BB0
 * Callers:
 *     sub_1800B49C0 @ 0x1800B49C0 (sub_1800B49C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180100560 @ 0x180100560 (sub_180100560.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098BB0(__int64 a1, char a2, LPVOID *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 (__fastcall *v9)(LPVOID, __int64, __int64); // rdi
  int v10; // eax
  LPVOID v11; // rcx
  void *v13; // rbx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  LPVOID v15; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  v6 = -2147024891;
  if ( *(_BYTE *)(a1 + 72) )
  {
    ppv = 0LL;
    if ( *(_QWORD *)(a1 + 128) )
    {
      v13 = *(void **)(a1 + 128);
      if ( v13 )
      {
        v15 = *(LPVOID *)(a1 + 128);
        sub_180007414(&v15);
        v15 = ppv;
        ppv = v13;
        sub_18013625C(&v15);
      }
    }
    else
    {
      v6 = CoCreateInstance(&stru_1805FA9F0, 0LL, 4u, &stru_1805EF040, &ppv);
      if ( v6 < 0 )
        goto LABEL_9;
      v7 = a1 + 84;
      v8 = *(_QWORD *)(a1 + 104);
      v9 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL);
      v10 = (char *)v9 == (char *)sub_180100560 ? sub_180100560(ppv, v8, v7) : v9(ppv, v8, v7);
      v6 = v10;
      if ( v10 < 0 )
        goto LABEL_9;
    }
    sub_180007414(&ppv);
    v11 = ppv;
    v6 = 0;
    *a3 = ppv;
    if ( (a2 & 0x20) == 0 )
      combase_140(v11, 0LL);
LABEL_9:
    sub_18013625C(&ppv);
  }
  return (unsigned int)v6;
}
