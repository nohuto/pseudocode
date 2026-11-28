/*
 * XREFs of sub_1C00076A0 @ 0x1C00076A0
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 * Callees:
 *     sub_1C000732C @ 0x1C000732C (sub_1C000732C.c)
 *     sub_1C00073B0 @ 0x1C00073B0 (sub_1C00073B0.c)
 *     sub_1C0007518 @ 0x1C0007518 (sub_1C0007518.c)
 *     sub_1C00075B8 @ 0x1C00075B8 (sub_1C00075B8.c)
 *     sub_1C000864C @ 0x1C000864C (sub_1C000864C.c)
 *     sub_1C000A940 @ 0x1C000A940 (sub_1C000A940.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 *     sub_1C001A000 @ 0x1C001A000 (sub_1C001A000.c)
 *     sub_1C001A404 @ 0x1C001A404 (sub_1C001A404.c)
 *     sub_1C001DE48 @ 0x1C001DE48 (sub_1C001DE48.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C00076A0(_QWORD *IoObject)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  unsigned __int32 v8; // ecx
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = IoObject[8];
  v9 = 0;
  sub_1C0014520(v1);
  sub_1C001DE48(IoObject);
  sub_1C00177A0((_DWORD)IoObject, v1 + 688, v1, 1147429953, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1056));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1048));
  *(_QWORD *)(v1 + 1304) = v1 + 1296;
  *(_QWORD *)(v1 + 1296) = v1 + 1296;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1312));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1528));
  *(_DWORD *)(v1 + 1536) = -1;
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1544), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1576), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1608), 1, 1);
  KeInitializeSemaphore((PRKSEMAPHORE)(v1 + 1640), 1, 1);
  *(_DWORD *)(v1 + 1684) = 0;
  *(_DWORD *)(v1 + 1692) = 0;
  *(_DWORD *)(v1 + 1680) = 7;
  *(_DWORD *)(v1 + 440) = 4;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5512));
  KeInitializeEvent((PRKEVENT)(v1 + 5456), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v1 + 5480), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v1 + 1840), SynchronizationEvent, 1u);
  *(_DWORD *)(v1 + 1864) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1872));
  *(_QWORD *)(v1 + 2248) = v1 + 2240;
  *(_QWORD *)(v1 + 2240) = v1 + 2240;
  *(_QWORD *)(v1 + 2264) = v1 + 2256;
  *(_QWORD *)(v1 + 2256) = v1 + 2256;
  *(_DWORD *)(v1 + 2272) = 0;
  *(_DWORD *)(v1 + 2280) = 0;
  *(_DWORD *)(v1 + 2276) = 8;
  *(_DWORD *)(v1 + 2284) = 4;
  *(_DWORD *)(v1 + 2288) = 0x10000;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 2296));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4608));
  KeInitializeDpc((PRKDPC)(v1 + 5032), sub_1C00341D0, IoObject);
  sub_1C000732C(IoObject);
  *(_DWORD *)(v1 + 4368) = 0;
  sub_1C00073B0((__int64)IoObject);
  sub_1C001A000(IoObject);
  *(_QWORD *)(v1 + 4576) = v1 + 4568;
  *(_QWORD *)(v1 + 4568) = v1 + 4568;
  *(_QWORD *)(v1 + 4600) = v1 + 4592;
  *(_QWORD *)(v1 + 4592) = v1 + 4592;
  *(_QWORD *)(v1 + 4648) = v1 + 4640;
  *(_QWORD *)(v1 + 4640) = v1 + 4640;
  *(_QWORD *)(v1 + 4632) = v1 + 4624;
  *(_QWORD *)(v1 + 4624) = v1 + 4624;
  *(_QWORD *)(v1 + 4664) = v1 + 4656;
  *(_QWORD *)(v1 + 4656) = v1 + 4656;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4672));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4688));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4704));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4712));
  *(_QWORD *)(v1 + 4944) = v1 + 4936;
  *(_QWORD *)(v1 + 4936) = v1 + 4936;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4784));
  KeInitializeDpc((PRKDPC)(v1 + 4720), sub_1C001E870, IoObject);
  sub_1C0007518(IoObject);
  v3 = sub_1C001A404(sub_1C00189A0, IoObject);
  *(_QWORD *)(v1 + 5224) = v3;
  if ( !v3 )
  {
    KeInitializeTimer((PKTIMER)(v1 + 5160));
    KeInitializeDpc((PRKDPC)(v1 + 5096), sub_1C00406D0, IoObject);
  }
  *(_QWORD *)(v1 + 5232) = 0LL;
  KeInitializeDpc((PRKDPC)(v1 + 4952), sub_1C0033B50, IoObject);
  *(_QWORD *)(v1 + 5248) = v1 + 5240;
  *(_QWORD *)(v1 + 5240) = v1 + 5240;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5304));
  sub_1C00075B8(*(PDEVICE_OBJECT *)(v1 + 1024), v1 + 5968);
  v4 = *(_QWORD *)(v1 + 1024);
  *(_DWORD *)(v1 + 1360) = 0;
  if ( (int)sub_1C000A940(v5, v4, 0LL, L"DsPciConfigSpace", 34, &v9, 4) >= 0 )
  {
    *(_DWORD *)(v1 + 1360) = v9;
  }
  else if ( (unsigned __int8)sub_1C000864C(v1, L"ACPI") )
  {
    *(_DWORD *)(v1 + 1360) = 1;
    v8 = _InterlockedIncrement(&dword_1C004A6FC);
    *(_DWORD *)(v1 + 1352) = HIWORD(v8);
    *(_DWORD *)(v1 + 1348) = (unsigned __int16)v8;
  }
  v6 = IoObject[8];
  sub_1C0014520(v6);
  sub_1C0023700(v6 + 6088, 0LL, 1056LL);
  KeInitializeEvent((PRKEVENT)(v6 + 6104), NotificationEvent, 0);
  return sub_1C0007A70(IoObject);
}
