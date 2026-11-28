/*
 * XREFs of sub_180142FFC @ 0x180142FFC
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 *     sub_180054284 @ 0x180054284 (sub_180054284.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ.c)
 *     sub_180057EF8 @ 0x180057EF8 (sub_180057EF8.c)
 *     sub_180057F48 @ 0x180057F48 (sub_180057F48.c)
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 *     sub_1800CFFC0 @ 0x1800CFFC0 (sub_1800CFFC0.c)
 *     sub_1801E1200 @ 0x1801E1200 (sub_1801E1200.c)
 *     sub_18020A208 @ 0x18020A208 (sub_18020A208.c)
 *     sub_18020A2F4 @ 0x18020A2F4 (sub_18020A2F4.c)
 *     sub_18020A7C8 @ 0x18020A7C8 (sub_18020A7C8.c)
 *     sub_18020B420 @ 0x18020B420 (sub_18020B420.c)
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_18021475C @ 0x18021475C (sub_18021475C.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_18022B300 @ 0x18022B300 (sub_18022B300.c)
 *     sub_18022F328 @ 0x18022F328 (sub_18022F328.c)
 *     sub_18022F3C8 @ 0x18022F3C8 (sub_18022F3C8.c)
 *     sub_18022F51C @ 0x18022F51C (sub_18022F51C.c)
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 *     sub_180248688 @ 0x180248688 (sub_180248688.c)
 *     sub_18027C370 @ 0x18027C370 (sub_18027C370.c)
 *     sub_180283678 @ 0x180283678 (sub_180283678.c)
 *     sub_1802838D4 @ 0x1802838D4 (sub_1802838D4.c)
 *     sub_180283AD8 @ 0x180283AD8 (sub_180283AD8.c)
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_180402018 @ 0x180402018 (sub_180402018.c)
 *     sub_180427410 @ 0x180427410 (sub_180427410.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_18042FB00 @ 0x18042FB00 (sub_18042FB00.c)
 *     sub_180432250 @ 0x180432250 (sub_180432250.c)
 *     sub_180439C24 @ 0x180439C24 (sub_180439C24.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3.c)
 *     sub_18043AF40 @ 0x18043AF40 (sub_18043AF40.c)
 *     sub_18043B630 @ 0x18043B630 (sub_18043B630.c)
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044DE20 @ 0x18044DE20 (sub_18044DE20.c)
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 *     sub_1804B49D0 @ 0x1804B49D0 (sub_1804B49D0.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 *     sub_1804FD6E8 @ 0x1804FD6E8 (sub_1804FD6E8.c)
 *     sub_180594D54 @ 0x180594D54 (sub_180594D54.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180142FFC(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
