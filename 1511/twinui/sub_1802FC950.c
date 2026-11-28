/*
 * XREFs of sub_1802FC950 @ 0x1802FC950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802FC514 @ 0x1802FC514 (sub_1802FC514.c)
 *     sub_1802FC908 @ 0x1802FC908 (sub_1802FC908.c)
 *     sub_1802FCE7C @ 0x1802FCE7C (sub_1802FCE7C.c)
 *     sub_1802FD2B4 @ 0x1802FD2B4 (sub_1802FD2B4.c)
 *     sub_1802FD348 @ 0x1802FD348 (sub_1802FD348.c)
 *     sub_1803016E8 @ 0x1803016E8 (sub_1803016E8.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 */

__int64 __fastcall sub_1802FC950(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  v13 = 0LL;
  if ( (int)sub_1802FD2B4() < 0 || (int)sub_1802FD348(a1, a3, &v13) < 0 )
  {
    v9 = *(_QWORD *)(a1 + 56);
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 **))(*(_QWORD *)v9 + 24LL))(
           v9,
           *(unsigned int *)(a1 + 72),
           *(_QWORD *)(a3 + 8),
           &v13);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = sub_1803016E8(v13, a2, a3);
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      v8 = sub_1802FC514((_QWORD *)(a1 + 104), &v13, a1, &v14);
      if ( v8 >= 0 )
      {
        v12 = *((_DWORD *)v13 + 10);
        v8 = sub_1803313DC(a1 + 80, v10, &v12, &v13);
        if ( v8 >= 0 )
        {
          v12 = *((_DWORD *)v13 + 10);
          v8 = sub_1802EDD78(a4, (__int64)&v12);
          if ( v8 < 0 )
          {
            v12 = *((_DWORD *)v13 + 10);
            sub_1802F71C4(a1 + 80, (__int64)&v12);
          }
          else
          {
            sub_1802FCE7C(a1 + 16, v13);
          }
          if ( v8 >= 0 )
            goto LABEL_16;
        }
        sub_18034A688(a1 + 104, v14);
      }
    }
    if ( v13 )
      sub_1802FC908(v13);
  }
  else
  {
    v8 = sub_1803016E8(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * (_QWORD)v13), a2, a3);
  }
  if ( v8 >= 0 )
  {
LABEL_16:
    v12 = *(_DWORD *)(a3 + 16);
    return (unsigned int)sub_1802EDD78(a4, (__int64)&v12);
  }
  return (unsigned int)v8;
}
