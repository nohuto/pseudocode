/*
 * XREFs of sub_1801DD5E8 @ 0x1801DD5E8
 * Callers:
 *     sub_18049C350 @ 0x18049C350 (sub_18049C350.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_180105084 @ 0x180105084 (sub_180105084.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049BE78 @ 0x18049BE78 (sub_18049BE78.c)
 */

void __fastcall sub_1801DD5E8(__int64 a1, int a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-8h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v11; // [rsp+68h] [rbp+38h] BYREF

  sub_180105084((RTL_SRWLOCK *)a1, a2, (bool *)&v10);
  if ( a3 && (_BYTE)v10 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SettingsCacheChangeMessage");
    v11 = 0LL;
    sub_18008C238(&v11);
    if ( (int)sub_18009E0CC((RTL_SRWLOCK *)(a1 + 120), &v11) >= 0
      && (*(int (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v11 + 24LL))(v11, &v10) >= 0 )
    {
      if ( v10 )
      {
        v9 = v11;
        v8 = a2;
        sub_180007414(&v9);
        ((void (__fastcall *)(__int64, __int64, _QWORD, int *))sub_18049BE78)(v7, v6, *(unsigned int *)(a1 + 168), &v8);
        sub_18008C238(&v9);
      }
    }
    sub_18008C238(&v11);
  }
}
