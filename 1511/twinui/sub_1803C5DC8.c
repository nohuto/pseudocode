/*
 * XREFs of sub_1803C5DC8 @ 0x1803C5DC8
 * Callers:
 *     sub_1800AB990 @ 0x1800AB990 (sub_1800AB990.c)
 * Callees:
 *     sub_1800AB8A0 @ 0x1800AB8A0 (sub_1800AB8A0.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C5184 @ 0x1803C5184 (sub_1803C5184.c)
 *     sub_1803C5544 @ 0x1803C5544 (sub_1803C5544.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 */

__int64 __fastcall sub_1803C5DC8(__int64 a1)
{
  _DWORD *v2; // r14
  int v3; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  char v7; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  sub_1801352B4((_TP_TIMER **)(a1 + 912), 0LL);
  if ( !sub_1800AB8A0(a1 + 16) )
  {
    v2 = (_DWORD *)(a1 + 56);
    v6 = a1;
    v5 = *(_DWORD *)(a1 + 56);
    sub_1803C5184(a1 + 64, (int *)(a1 + 56));
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(*(_QWORD *)(a1 + 80));
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 2109, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v3);
    if ( *v2 != 1 )
    {
      if ( *v2 == 2 )
        goto LABEL_8;
      if ( *v2 != 18 )
      {
        if ( *v2 != 19 )
        {
LABEL_10:
          v7 = 0;
          sub_1803C5544(&v5, (int *)(a1 + 56));
          return 0LL;
        }
LABEL_8:
        sub_1803C67D0(a1);
        goto LABEL_10;
      }
    }
    *(_BYTE *)(a1 + 931) = 1;
    goto LABEL_10;
  }
  return 0LL;
}
