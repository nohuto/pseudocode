/*
 * XREFs of sub_1805A30A0 @ 0x1805A30A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18030A3D4 @ 0x18030A3D4 (sub_18030A3D4.c)
 *     sub_1805A2C00 @ 0x1805A2C00 (sub_1805A2C00.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 */

__int64 __fastcall sub_1805A30A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  int v7; // ecx
  int v8; // eax
  __int64 (__fastcall *v10)(char *); // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 4 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), &v10) )
    {
      v6 = sub_18030A3D4(a2);
      if ( *(_BYTE *)(a1 + 280) )
      {
        v7 = *(_DWORD *)(a1 + 248);
        if ( v7 && *(_DWORD *)(a3 + 36) == v7 )
        {
          sub_1805A39BC(a1, 0LL);
        }
        else if ( v6
               && *(_DWORD *)(a3 + 36) == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6)
               && *(_DWORD *)(a1 + 40) )
        {
          *(float *)(a1 + 272) = (float)(int)sub_1805A2C00() / 1000.0;
          sub_1801EACAC(a1 + 256, *(float *)(a1 + 272));
        }
      }
      v8 = *(_DWORD *)(a1 + 252);
      if ( v8 && *(_DWORD *)(a3 + 36) == v8 )
      {
        sub_1805A39BC(a1, 0LL);
        *(_DWORD *)(a1 + 252) = 0;
      }
    }
  }
  return sub_1805A92C0(a1, a2, a3);
}
