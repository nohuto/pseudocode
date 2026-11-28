/*
 * XREFs of sub_1804C0A20 @ 0x1804C0A20
 * Callers:
 *     sub_1804C0F5C @ 0x1804C0F5C (sub_1804C0F5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D1BB0 @ 0x1802D1BB0 (sub_1802D1BB0.c)
 *     sub_1804BF414 @ 0x1804BF414 (sub_1804BF414.c)
 *     sub_1804C1DF0 @ 0x1804C1DF0 (sub_1804C1DF0.c)
 *     sub_1804C1E20 @ 0x1804C1E20 (sub_1804C1E20.c)
 */

__int64 __fastcall sub_1804C0A20(__int64 a1)
{
  __int64 *v2; // r12
  __int64 v3; // rdi
  __int64 v4; // rdi
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  void *v7; // rcx
  _QWORD *v8; // rcx
  CO_MTA_USAGE_COOKIE v9; // rcx
  bool v10; // zf
  int LastError; // eax
  int v12; // eax
  void *v13; // rcx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &off_180698420;
  v2 = (__int64 *)(a1 + 128);
  v3 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 8) = off_1806982E8;
  *(_QWORD *)(a1 + 16) = off_180698308;
  *(_QWORD *)(a1 + 24) = off_180698360;
  *(_QWORD *)(a1 + 32) = off_1806983B8;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 40LL))(*(_QWORD *)(a1 + 80));
  if ( *(_QWORD *)(a1 + 184) )
  {
    v5 = *(void **)(a1 + 168);
    if ( v5 )
      WaitForSingleObject(v5, 0xFFFFFFFF);
    v6 = *(CO_MTA_USAGE_COOKIE *)(a1 + 176);
    if ( v6 )
      CoDecrementMTAUsage(v6);
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    v7 = *(void **)(a1 + 216);
    if ( v7 )
      WaitForSingleObject(v7, 0xFFFFFFFF);
    v8 = (_QWORD *)(*(_QWORD *)(a1 + 232) + 40LL);
    if ( *v8 )
    {
      v15 = 0LL;
      if ( (int)sub_1804BF414(v8, &v15) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
      sub_180008184(&v15);
    }
    v9 = *(CO_MTA_USAGE_COOKIE *)(a1 + 224);
    if ( v9 )
      CoDecrementMTAUsage(v9);
  }
  if ( *(_BYTE *)(a1 + 313) )
    sub_18005810C(&stru_18075DAA0);
  sub_180008184((__int64 *)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 320));
  sub_1800C57DC(a1 + 280);
  sub_180008184((__int64 *)(a1 + 272));
  sub_1800B31EC((void **)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 240));
  sub_1804C1E20(a1 + 232);
  v10 = *(_QWORD *)(a1 + 216) == 0LL;
  *(_QWORD *)(a1 + 208) = off_18061DB18;
  if ( !v10 )
  {
    if ( !sub_1802D1BB0(a1 + 208) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  sub_180008184((__int64 *)(a1 + 192));
  sub_1804C1DF0(a1 + 184);
  v10 = *(_QWORD *)(a1 + 168) == 0LL;
  *(_QWORD *)(a1 + 160) = off_18061DB18;
  if ( !v10 )
  {
    if ( !sub_1802D1BB0(a1 + 160) )
    {
      v12 = GetLastError();
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      RaiseException(v12, 1u, 0, 0LL);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  sub_180008184((__int64 *)(a1 + 144));
  v13 = *(void **)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  operator delete(v13);
  sub_180008184(v2);
  sub_1800C57DC(a1 + 96);
  sub_180008184((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 68) = -1073741823;
  *(_QWORD *)(a1 + 32) = off_18061E8B0;
  return sub_1801E5028();
}
