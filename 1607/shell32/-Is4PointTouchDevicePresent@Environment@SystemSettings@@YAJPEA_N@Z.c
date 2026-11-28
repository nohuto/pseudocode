/*
 * XREFs of ?Is4PointTouchDevicePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805345F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::Is4PointTouchDevicePresent(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  __int64 v4; // rax
  POINTER_DEVICE_INFO *v5; // rax
  POINTER_DEVICE_INFO *v6; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rdx
  UINT32 deviceCount; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) && deviceCount )
  {
    v4 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
      v4 = -1LL;
    v5 = (POINTER_DEVICE_INFO *)operator new[]((DirectUI *)v4, (const struct std::nothrow_t *)&TLV::nothrow);
    v6 = v5;
    if ( v5 )
    {
      if ( GetPointerDevices(&deviceCount, v5) )
      {
        v7 = 0;
        if ( deviceCount )
        {
          while ( 1 )
          {
            v8 = v7;
            if ( v6[v8].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH && v6[v8].maxActiveContacts >= 4u )
              break;
            if ( ++v7 >= deviceCount )
              goto LABEL_13;
          }
          v3 = 1;
        }
      }
LABEL_13:
      CZeroInitNew::operator delete(v6);
    }
  }
  *(_BYTE *)this = v3;
  return 0LL;
}
