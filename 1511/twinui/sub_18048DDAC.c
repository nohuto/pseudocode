/*
 * XREFs of sub_18048DDAC @ 0x18048DDAC
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_1800217B0 @ 0x1800217B0 (sub_1800217B0.c)
 *     sub_180021814 @ 0x180021814 (sub_180021814.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048E5F0 @ 0x18048E5F0 (sub_18048E5F0.c)
 */

__int64 __fastcall sub_18048DDAC(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rax
  LPVOID v12; // rax
  LPVOID v13; // rax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF

  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  v6 = -2147319765;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v18 = 0LL;
    v7 = sub_1800217B0(v17, a2);
    v6 = sub_180021814((__int64 *)a1, v7, v8, &v15);
    sub_1800C57DC((__int64)v17);
    sub_1800CE624(&v18);
    if ( v6 >= 0 )
    {
      v19 = 0LL;
      sub_1800CE624(&v19);
      v9 = v15;
      v6 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(*(_QWORD *)a1 + 8 * v15))(
             *(_QWORD *)(*(_QWORD *)a1 + 8 * v15),
             dword_180624E20,
             &v19);
      if ( v6 >= 0 )
      {
        v18 = 0LL;
        v10 = v19;
        sub_1800CA7D0(&v18);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v18);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 272LL))(v18, 3LL);
          if ( v6 >= 0 )
          {
            v6 = sub_18048E5F0(a1, v9);
            if ( v6 >= 0 )
            {
              v11 = v18;
              v18 = 0LL;
              *a3 = v11;
            }
          }
        }
        sub_1800CA7D0(&v18);
      }
      sub_1800CE624(&v19);
    }
  }
  v12 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v12) )
  {
    v13 = sub_1800C9380();
    sub_1800C940C(v13, L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x", a2, (unsigned int)v6);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v6;
}
