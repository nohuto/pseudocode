/*
 * XREFs of sub_180155C70 @ 0x180155C70
 * Callers:
 *     sub_180002270 @ 0x180002270 (sub_180002270.c)
 *     sub_180055C64 @ 0x180055C64 (sub_180055C64.c)
 *     sub_1801EF0D8 @ 0x1801EF0D8 (sub_1801EF0D8.c)
 *     sub_1802AD804 @ 0x1802AD804 (sub_1802AD804.c)
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 *     sub_180353AE0 @ 0x180353AE0 (sub_180353AE0.c)
 *     sub_18038E874 @ 0x18038E874 (sub_18038E874.c)
 *     sub_180395670 @ 0x180395670 (sub_180395670.c)
 *     sub_1803965F0 @ 0x1803965F0 (sub_1803965F0.c)
 *     sub_18039F670 @ 0x18039F670 (sub_18039F670.c)
 *     sub_18042E8E8 @ 0x18042E8E8 (sub_18042E8E8.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6 @ 0x18044D688 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6.c)
 *     sub_180451AC4 @ 0x180451AC4 (sub_180451AC4.c)
 *     sub_18047728C @ 0x18047728C (sub_18047728C.c)
 *     sub_18047A16C @ 0x18047A16C (sub_18047A16C.c)
 *     sub_1804ABF30 @ 0x1804ABF30 (sub_1804ABF30.c)
 *     sub_1804AFF18 @ 0x1804AFF18 (sub_1804AFF18.c)
 *     sub_1804B24B8 @ 0x1804B24B8 (sub_1804B24B8.c)
 *     sub_18051D07C @ 0x18051D07C (sub_18051D07C.c)
 *     sub_180539D2C @ 0x180539D2C (sub_180539D2C.c)
 *     sub_1805CBCB8 @ 0x1805CBCB8 (sub_1805CBCB8.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_180155C70()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F080 == 1 )
    return 1;
  if ( dword_18075F080 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075F080 = 2 - (v1 != 0);
  return result;
}
