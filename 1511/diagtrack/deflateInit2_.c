/*
 * XREFs of deflateInit2_ @ 0x180019E3C
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     deflateReset @ 0x18001A060 (deflateReset.c)
 *     deflateEnd @ 0x180081164 (deflateEnd.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rax
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  bool v11; // zf

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  if ( !a1[6] )
  {
    a1[8] = 0LL;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 1LL, 5904LL);
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 8) = 42;
    a1[5] = v2;
    *(_DWORD *)(v2 + 44) = 1;
    *(_DWORD *)(v2 + 60) = 15;
    *(_QWORD *)v2 = a1;
    *(_DWORD *)(v2 + 56) = 0x8000;
    *(_DWORD *)(v2 + 112) = 15;
    *(_DWORD *)(v2 + 64) = 0x7FFF;
    *(_DWORD *)(v2 + 116) = 0x7FFF;
    *(_DWORD *)(v2 + 108) = 0x8000;
    *(_DWORD *)(v2 + 120) = 5;
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x8000LL, 2LL);
    v5 = *(_DWORD *)(v3 + 56);
    *(_QWORD *)(v3 + 72) = v4;
    if ( v5 > 0x7FFFFFFF )
      v6 = 0LL;
    else
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))a1[6])(a1[8], v5, 2LL);
    v7 = *(_DWORD *)(v3 + 108);
    *(_QWORD *)(v3 + 88) = v6;
    if ( v7 > 0x7FFFFFFF )
      v8 = 0LL;
    else
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))a1[6])(a1[8], v7, 2LL);
    *(_QWORD *)(v3 + 96) = v8;
    *(_DWORD *)(v3 + 5864) = 0x4000;
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x4000LL, 4LL);
    *(_QWORD *)(v3 + 16) = v9;
    v10 = *(unsigned int *)(v3 + 5864);
    v11 = *(_QWORD *)(v3 + 72) == 0LL;
    *(_DWORD *)(v3 + 24) = 4 * *(_DWORD *)(v3 + 5864);
    if ( !v11 && *(_QWORD *)(v3 + 88) && *(_QWORD *)(v3 + 96) && v9 )
    {
      *(_DWORD *)(v3 + 168) = 0;
      *(_DWORD *)(v3 + 164) = 6;
      *(_BYTE *)(v3 + 49) = 8;
      *(_QWORD *)(v3 + 5872) = v9 + 2 * (v10 >> 1);
      *(_QWORD *)(v3 + 5856) = v9 + 2LL * (unsigned int)v10 + (unsigned int)v10;
      return deflateReset(a1);
    }
    a1[4] = "insufficient memory";
    deflateEnd(a1, v9);
  }
  return 4294967292LL;
}
