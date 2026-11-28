/*
 * XREFs of sub_1800A37C4 @ 0x1800A37C4
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 *     sub_18001FEB4 @ 0x18001FEB4 (sub_18001FEB4.c)
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_180044A38 @ 0x180044A38 (sub_180044A38.c)
 *     sub_1800CB348 @ 0x1800CB348 (sub_1800CB348.c)
 *     sub_1801010EC @ 0x1801010EC (sub_1801010EC.c)
 *     sub_18010F844 @ 0x18010F844 (sub_18010F844.c)
 *     sub_180119C54 @ 0x180119C54 (sub_180119C54.c)
 *     sub_1801E6414 @ 0x1801E6414 (sub_1801E6414.c)
 *     sub_1801E64D8 @ 0x1801E64D8 (sub_1801E64D8.c)
 *     sub_1801E659C @ 0x1801E659C (sub_1801E659C.c)
 *     sub_1801E6660 @ 0x1801E6660 (sub_1801E6660.c)
 *     sub_180290E88 @ 0x180290E88 (sub_180290E88.c)
 *     sub_18029EEB8 @ 0x18029EEB8 (sub_18029EEB8.c)
 *     sub_18029EF7C @ 0x18029EF7C (sub_18029EF7C.c)
 *     sub_18029F040 @ 0x18029F040 (sub_18029F040.c)
 *     sub_18029F104 @ 0x18029F104 (sub_18029F104.c)
 *     sub_18029F1C8 @ 0x18029F1C8 (sub_18029F1C8.c)
 *     sub_18029F28C @ 0x18029F28C (sub_18029F28C.c)
 *     sub_18029F350 @ 0x18029F350 (sub_18029F350.c)
 *     sub_18029F414 @ 0x18029F414 (sub_18029F414.c)
 *     sub_18029F4D8 @ 0x18029F4D8 (sub_18029F4D8.c)
 *     sub_1803C9550 @ 0x1803C9550 (sub_1803C9550.c)
 *     sub_1803C9614 @ 0x1803C9614 (sub_1803C9614.c)
 *     sub_1803DA07C @ 0x1803DA07C (sub_1803DA07C.c)
 *     sub_1803DA164 @ 0x1803DA164 (sub_1803DA164.c)
 *     sub_1803E1F04 @ 0x1803E1F04 (sub_1803E1F04.c)
 *     sub_1803E1FC8 @ 0x1803E1FC8 (sub_1803E1FC8.c)
 *     sub_1803E208C @ 0x1803E208C (sub_1803E208C.c)
 *     sub_1803E2150 @ 0x1803E2150 (sub_1803E2150.c)
 *     sub_1803E2214 @ 0x1803E2214 (sub_1803E2214.c)
 *     sub_1803E22D8 @ 0x1803E22D8 (sub_1803E22D8.c)
 *     sub_180441E34 @ 0x180441E34 (sub_180441E34.c)
 *     sub_180441F1C @ 0x180441F1C (sub_180441F1C.c)
 *     sub_18048E8EC @ 0x18048E8EC (sub_18048E8EC.c)
 *     sub_18048EA30 @ 0x18048EA30 (sub_18048EA30.c)
 *     sub_18048EB74 @ 0x18048EB74 (sub_18048EB74.c)
 *     sub_18048ECDC @ 0x18048ECDC (sub_18048ECDC.c)
 *     sub_18048EE34 @ 0x18048EE34 (sub_18048EE34.c)
 *     sub_18048EF7C @ 0x18048EF7C (sub_18048EF7C.c)
 *     sub_1804E6DB0 @ 0x1804E6DB0 (sub_1804E6DB0.c)
 *     sub_1804E6E74 @ 0x1804E6E74 (sub_1804E6E74.c)
 *     sub_1804E79CC @ 0x1804E79CC (sub_1804E79CC.c)
 *     sub_1804F5EAC @ 0x1804F5EAC (sub_1804F5EAC.c)
 *     sub_1804FA360 @ 0x1804FA360 (sub_1804FA360.c)
 *     sub_1804FAFC0 @ 0x1804FAFC0 (sub_1804FAFC0.c)
 *     sub_18051A99C @ 0x18051A99C (sub_18051A99C.c)
 *     sub_1805230C0 @ 0x1805230C0 (sub_1805230C0.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 */

void __fastcall sub_1800A37C4(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800A34B8(a1, &v5);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v2 + 40);
  if ( *(_DWORD *)v3 > 5u
    && (*(_QWORD *)(v3 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v3 + 24) & 0x200000000000LL) == *(_QWORD *)(v3 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_QWORD *)(v2 + 8) = 0LL;
  }
  v4 = v5;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
