/*
 * XREFs of sub_180322388 @ 0x180322388
 * Callers:
 *     sub_180321F70 @ 0x180321F70 (sub_180321F70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 *     sub_180320CB0 @ 0x180320CB0 (sub_180320CB0.c)
 */

char __fastcall sub_180322388(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  char v4; // si
  int (__fastcall *v5)(__int64 *, int *); // rbx
  BOOL v6; // ecx
  __int64 v7; // rax
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  __int64 v11[2]; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-1Ch]
  int v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  char v16; // [rsp+78h] [rbp+28h] BYREF

  v2 = *a2;
  v12 = 0;
  v4 = 1;
  v14 = 0;
  v15 = 0LL;
  v5 = *(int (__fastcall **)(__int64 *, int *))(v2 + 480);
  v16 = 1;
  v13 = 31;
  if ( v5(a2, &v12) < 0 )
  {
LABEL_10:
    v4 = v16;
    goto LABEL_11;
  }
  if ( v12 == *(_DWORD *)(a1 + 240) )
  {
    v11[0] = a1;
    v11[1] = (__int64)&v16;
    v6 = 1;
    v7 = v15;
    if ( v15 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= v13 )
          break;
        v9 = (_DWORD *)(v7 + ((unsigned __int64)v8 << 6));
        if ( *v9 == 1 )
        {
          v6 = sub_180320CB0(v11, v9 + 1, (__int64)(v9 + 2));
          v7 = v15;
        }
        ++v8;
      }
      while ( v6 );
    }
    goto LABEL_10;
  }
  v16 = 1;
LABEL_11:
  sub_1802F7A88((__int64)&v12);
  return v4;
}
