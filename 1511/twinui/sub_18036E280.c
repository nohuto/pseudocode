/*
 * XREFs of sub_18036E280 @ 0x18036E280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 */

__int64 __fastcall sub_18036E280(_QWORD *a1, const wchar_t *a2, unsigned int a3, int *a4)
{
  int v6; // ebp
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v13; // [rsp+60h] [rbp+18h] BYREF

  v6 = (int)a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C((__int64)a1, &stru_18065BD90, a2);
  *a4 = 0;
  v8 = a1[14];
  v13 = 0;
  v9 = a3 & *(_DWORD *)(v8 + 16);
  if ( v9 == a3 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 232LL))(a1, a3);
    v10 = sub_18036E414((_DWORD)a1, v6, a3, v11, (__int64)&v13);
    if ( v10 >= 0 )
    {
      v9 = v13;
      *a4 = v13;
    }
  }
  else
  {
    v10 = -2147024809;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180374608(v9, (unsigned int)&unk_180658FB0, v6, *a4, v10);
  return (unsigned int)v10;
}
