/*
 * XREFs of sub_18048D6A0 @ 0x18048D6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048DC28 @ 0x18048DC28 (sub_18048DC28.c)
 *     sub_18048E538 @ 0x18048E538 (sub_18048E538.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 */

__int64 __fastcall sub_18048D6A0(__int64 a1, __int64 a2, unsigned int a3)
{
  LPVOID v6; // rax
  LPVOID v7; // rax
  LPVOID v8; // rax
  LPVOID v9; // rax
  LPVOID v10; // rax
  LPVOID v11; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 i; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 120) )
  {
    v6 = sub_1800C9380();
    if ( sub_1800C8618((__int64)v6) )
    {
      v7 = sub_1800C9380();
      sub_1800C940C(v7, L"CProjectionManager::DisplaySettingsChange(%d)", a3);
    }
    sub_180492484(a1 - 112);
    if ( (a3 & 0x20) != 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v13) >= 0 && !v13 )
    {
      v8 = sub_1800C9380();
      if ( sub_1800C8618((__int64)v8) )
      {
        v9 = sub_1800C9380();
        sub_1800C940C(v9, L"CProjectionManager::DisplaySettingsChange - single monitor disconnected.");
      }
      for ( i = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 136) + 56LL))(
              *(_QWORD *)(a1 + 136),
              i,
              0LL) )
      {
        sub_1800CA7D0(&i);
        if ( (int)sub_18048DC28(a1 + 56, a2, &i) < 0 )
          break;
        v10 = sub_1800C9380();
        if ( sub_1800C8618((__int64)v10) )
        {
          v11 = sub_1800C9380();
          sub_1800C940C(
            v11,
            L"CProjectionManager::DisplaySettingsChange - close projected view on disconnected monitor");
        }
        sub_18048E538(a1 + 56, i);
      }
      sub_1800CA7D0(&i);
    }
  }
  return 0LL;
}
