/*
 * XREFs of PciGetAssignmentSetOverride @ 0x1C0051B98
 * Callers:
 *     PciGetMessageDevicePolicy @ 0x1C0051E08 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C00520E8 (PciGetMessageRangeElements.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0037080 (PciGetRegistryValue.c)
 */

void __fastcall PciGetAssignmentSetOverride(void *a1, _QWORD *a2)
{
  PVOID v4; // rcx
  __int64 v5; // rax
  int v6; // r8d
  char *v7; // r9
  __int64 v8; // [rsp+48h] [rbp+18h] BYREF
  PVOID P; // [rsp+50h] [rbp+20h] BYREF

  *a2 = 0LL;
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 4, &P, (ULONG *)&v8) >= 0 )
  {
    v4 = P;
    v5 = *(unsigned int *)P;
LABEL_3:
    *a2 = v5;
    goto LABEL_10;
  }
  P = 0LL;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 11, &P, (ULONG *)&v8) >= 0 )
  {
    v4 = P;
    v5 = *(_QWORD *)P;
    goto LABEL_3;
  }
  P = 0LL;
  LODWORD(v8) = 0;
  if ( (int)PciGetRegistryValue(L"AssignmentSetOverride", 0LL, a1, 3, &P, (ULONG *)&v8) < 0 )
    return;
  v6 = v8;
  v4 = P;
  if ( (unsigned int)(v8 - 1) <= 7 )
  {
    v7 = (char *)P + (unsigned int)v8;
    do
    {
      *a2 <<= 8;
      *a2 |= (unsigned __int8)*--v7;
      --v6;
    }
    while ( v6 );
  }
LABEL_10:
  ExFreePoolWithTag(v4, 0x42696350u);
}
