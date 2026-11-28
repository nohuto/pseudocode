/*
 * XREFs of sub_1803253F0 @ 0x1803253F0
 * Callers:
 *     sub_180324FB0 @ 0x180324FB0 (sub_180324FB0.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180324878 @ 0x180324878 (sub_180324878.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 *     sub_180325114 @ 0x180325114 (sub_180325114.c)
 *     sub_1803251B0 @ 0x1803251B0 (sub_1803251B0.c)
 */

int __fastcall sub_1803253F0(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // rbx
  _DWORD *v7; // rcx
  _DWORD *v8; // rbx
  _DWORD v9[8]; // [rsp+20h] [rbp-20h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp+20h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp+28h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v10 = 0LL;
  v11 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _DWORD **, _QWORD **))(*(_QWORD *)v1 + 48LL))(v1, &v10, &v11);
  if ( result >= 0 )
  {
    if ( (int)sub_1802D55A0((__int64)v9, *v10 & 0xFFFFFFF, 1) >= 0 )
    {
      v5 = v10;
      v6 = 0LL;
      v4 = (unsigned int)*v10;
      if ( (v4 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v4 & 0x10000000) != 0 )
            v7 = (_DWORD *)*((_QWORD *)v5 + 1);
          else
            v7 = v5 + 2;
          sub_1802D5634((__int64)v9, v9[0] & 0xFFFFFFF, *(_QWORD *)&v7[2 * v6]);
          v5 = v10;
          v6 = (unsigned int)(v6 + 1);
          v4 = (unsigned int)*v10;
        }
        while ( (unsigned int)v6 < (*v10 & 0xFFFFFFFu) );
      }
    }
    if ( (v9[0] & 0xFFFFFFF) != 0 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), v4);
      v12 = 0LL;
      if ( (unsigned int)sub_1803248DC(a1) )
        sub_180325114(&v12, (__int64)v9, (__int64)v11, a1 + 12);
      else
        sub_1803251B0(&v12, (__int64)v9, (__int64)v11, a1 + 16);
      sub_1801F49F0(&v12);
    }
    result = sub_1802D5774((__int64)v9);
  }
  v8 = v10;
  if ( v10 )
  {
    sub_1802D5774((__int64)v10);
    result = sub_1800566C0(v8);
  }
  if ( v11 )
    return sub_180324878(v11);
  return result;
}
