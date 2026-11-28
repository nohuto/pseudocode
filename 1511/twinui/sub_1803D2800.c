/*
 * XREFs of sub_1803D2800 @ 0x1803D2800
 * Callers:
 *     sub_1803D29B0 @ 0x1803D29B0 (sub_1803D29B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D2048 @ 0x1803D2048 (sub_1803D2048.c)
 */

void __fastcall sub_1803D2800(__int64 a1, char a2)
{
  __int64 *v2; // r14
  __int64 *v4; // rax
  __int64 *v5; // rbx
  int v6; // edi
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 320) )
  {
    if ( a2 && !*(_BYTE *)(a1 + 216) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)*v2 + 48LL))(
        *v2,
        SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
    v4 = (__int64 *)operator new(8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v5 = v4;
    if ( v4 )
      *v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = sub_1800B7950(v5, (__int64)&unk_180622510, *v2, 2);
      if ( v6 >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(sub_1803D2CC0, v5, 0LL);
        if ( ThreadpoolTimer )
        {
          SystemTimeAsFileTime.dwHighDateTime = -1;
          SystemTimeAsFileTime.dwLowDateTime = -300000000;
          SetThreadpoolTimer(ThreadpoolTimer, &SystemTimeAsFileTime, 0, 0);
        }
        else
        {
          v6 = sub_1800B1F90();
        }
        if ( v6 >= 0 )
          goto LABEL_16;
      }
      sub_1803D2048(v5, 1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 64LL))(*v2);
LABEL_16:
    sub_180008184(v2);
  }
  *(_BYTE *)(a1 + 216) = 0;
}
