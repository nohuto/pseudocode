/*
 * XREFs of sub_180021F98 @ 0x180021F98
 * Callers:
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_180023084 @ 0x180023084 (sub_180023084.c)
 *     sub_180023278 @ 0x180023278 (sub_180023278.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021F98(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _BYTE *a5)
{
  void (__fastcall *v8)(void *, __int64, __int64); // rdi
  void *v9; // rdi
  void *v10; // rsi
  __int64 v11; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-61h] BYREF
  void *v14; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-51h] BYREF
  void *v16; // [rsp+38h] [rbp-49h] BYREF
  void *v17; // [rsp+40h] [rbp-41h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-39h] BYREF
  __int64 v19; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+58h] [rbp-29h] BYREF
  __int64 v21; // [rsp+60h] [rbp-21h]
  __int64 v22; // [rsp+68h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-11h] BYREF

  v15 = 0;
  *a4 = 1;
  ppvOut = 0LL;
  *a5 = 0;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F55A0, &stru_1805F55B0, &ppvOut) >= 0 )
  {
    v8 = *(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL);
    if ( (char *)v8 == (char *)sub_180022F20 )
      sub_180022F20(ppvOut, a2, a1 + 272);
    else
      v8(ppvOut, a2, a1 + 272);
  }
  v16 = 0LL;
  sub_180008184((__int64 *)&v16);
  if ( (int)sub_18013F1DC(*(IUnknown **)(a1 + 8)) >= 0 )
  {
    v14 = v16;
    sub_180007414(&v14);
    sub_180023278(*(IUnknown **)(a1 + 8));
    sub_180008184((__int64 *)&v14);
  }
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  sub_1800C57DC(&v20);
  v21 = -1LL;
  v22 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v20) >= 0 )
  {
    v14 = 0LL;
    sub_180008184((__int64 *)&v14);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F0340, &stru_1805F0350, &v14) >= 0 )
    {
      v9 = v14;
      v19 = 0LL;
      sub_18008C238(&v19);
      if ( (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, v20, &v19) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v15) >= 0
        && v15 > 1 )
      {
        *a4 = 0;
        *a5 = 1;
      }
      sub_18008C238(&v19);
    }
    v17 = 0LL;
    sub_1800CA7D0(&v17);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5580, &stru_1805F5590, &v17) >= 0 )
    {
      v10 = v17;
      v11 = sub_180023084(&hstringHeader);
      if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v10 + 64LL))(v10, *(_QWORD *)(v11 + 24), v13) >= 0 )
      {
        if ( v13[0] )
        {
          *a4 = 0;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 240LL))(a2, 2LL);
        }
      }
    }
    sub_1800CA7D0(&v17);
    sub_180008184((__int64 *)&v14);
  }
  sub_1800C57DC(&v20);
  sub_180008184((__int64 *)&v16);
  return sub_180008184((__int64 *)&ppvOut);
}
