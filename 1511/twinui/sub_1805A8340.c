/*
 * XREFs of sub_1805A8340 @ 0x1805A8340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A850C @ 0x1805A850C (sub_1805A850C.c)
 *     sub_1805A8574 @ 0x1805A8574 (sub_1805A8574.c)
 *     sub_1805A8680 @ 0x1805A8680 (sub_1805A8680.c)
 *     sub_1805A8728 @ 0x1805A8728 (sub_1805A8728.c)
 */

__int64 __fastcall sub_1805A8340(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rax
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  DirectUI::Element *v10; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+28h] [rbp-30h]
  char v14; // [rsp+30h] [rbp-28h]
  char v15; // [rsp+40h] [rbp-18h]

  v3 = *(void **)(a3 + 8);
  if ( v3 == off_18075DF60 )
  {
    v5 = *(_DWORD *)(a3 + 32);
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = (unsigned int)(v6 - 1);
        if ( (_DWORD)v7 )
        {
          if ( (_DWORD)v7 == 1 )
            sub_1805A8680(a1 - 8, a3);
        }
        else
        {
          v8 = a1 - 8;
          if ( *(_BYTE *)(a1 - 8 + 81) )
          {
            LOBYTE(v7) = 1;
            *(_BYTE *)(v8 + 81) = 0;
            sub_1805A850C(a1 - 8, v7);
            sub_1805A8728(v8, 14LL, a3 + 40, a3 + 16);
          }
        }
      }
      else
      {
        v9 = a1 - 8;
        if ( *(_BYTE *)(v9 + 81) )
        {
          *(_BYTE *)(v9 + 81) = 0;
          if ( !*(_DWORD *)(a3 + 36) )
            sub_1805A850C(v9, 0LL);
        }
      }
    }
    else
    {
      sub_1805A8574(a1 - 8, a3);
    }
  }
  else if ( v3 == off_18075DF68 )
  {
    if ( *(_DWORD *)(a3 + 32) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 32LL))(a1 - 8);
  }
  else if ( v3 == off_18075DF88 )
  {
    v10 = *(DirectUI::Element **)(a1 + 24);
    v15 = 0;
    v13 = off_18075DF70;
    DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v12, 1, 0);
    if ( v14 )
    {
      if ( v15 )
      {
        *(_BYTE *)(a3 + 16) = 1;
        *(_BYTE *)(a3 + 32) = 1;
      }
    }
  }
  return 0LL;
}
