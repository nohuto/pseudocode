/*
 * XREFs of sub_18012A918 @ 0x18012A918
 * Callers:
 *     sub_18012AA90 @ 0x18012AA90 (sub_18012AA90.c)
 *     sub_18012AAA0 @ 0x18012AAA0 (sub_18012AAA0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18012A890 @ 0x18012A890 (sub_18012A890.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012A918(__int64 a1)
{
  UINT32 v2; // edi
  unsigned __int64 v3; // rax
  POINTER_DEVICE_INFO *v4; // rax
  POINTER_DEVICE_INFO *v5; // rbx
  UINT32 v6; // ecx
  __int64 v7; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  deviceCount = 0;
  if ( (GetPointerDevices(&deviceCount, 0LL) || sub_1800B1F90() >= 0) && deviceCount )
  {
    v3 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
      v3 = -1LL;
    v4 = (POINTER_DEVICE_INFO *)operator new(v3, (const struct std::nothrow_t *)&unk_1805F6980);
    v5 = v4;
    if ( v4 && (GetPointerDevices(&deviceCount, v4) || sub_1800B1F90() >= 0) )
    {
      v6 = deviceCount;
      if ( deviceCount )
      {
        do
        {
          v7 = v2;
          if ( ((v5[v7].pointerDeviceType - 1) & 0xFFFFFFFD) == 0 )
          {
            sub_18012A890(a1, (__int64)v5[v7].device);
            v6 = deviceCount;
          }
          ++v2;
        }
        while ( v2 < v6 );
      }
    }
    operator delete(v5);
  }
  return 0LL;
}
