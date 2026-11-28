/*
 * XREFs of ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C000DF44
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002820 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     PmNameFromGuid @ 0x1C000E968 (PmNameFromGuid.c)
 */

struct _PARTITION_EXTENSION *__fastcall PmFindPartitionById(struct _DEVICE_EXTENSION *a1, unsigned __int16 *a2)
{
  char *v2; // rsi
  char *i; // rbx
  char *v5; // rdi
  __int64 v6; // rdx
  _BYTE Source1[80]; // [rsp+20h] [rbp-78h] BYREF

  v2 = (char *)a1 + 896;
  for ( i = (char *)*((_QWORD *)a1 + 112); i != v2; i = *(char **)i )
  {
    v5 = i - 88;
    memset(Source1, 0, 0x4CuLL);
    PmNameFromGuid(i + 72, v6, Source1);
    if ( RtlCompareMemory(Source1, a2, 0x48uLL) == 72 )
      return (struct _PARTITION_EXTENSION *)v5;
  }
  return 0LL;
}
