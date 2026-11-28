/*
 * XREFs of sub_18010CD4C @ 0x18010CD4C
 * Callers:
 *     ?dtor$0@?0??VirtualProcessorActiveNotification@UMSThreadScheduler@details@Concurrency@@MEAAX_NJ@Z@4HA_0 @ 0x180172B94 (-dtor$0@-0--VirtualProcessorActiveNotification@UMSThreadScheduler@details@Concurren_ea_180172B94.c)
 *     sub_180175088 @ 0x180175088 (sub_180175088.c)
 * Callees:
 *     sub_18028CA54 @ 0x18028CA54 (sub_18028CA54.c)
 */

__int64 __fastcall sub_18010CD4C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    result = sub_18028CA54(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
