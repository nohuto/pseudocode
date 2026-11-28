/*
 * XREFs of ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1804413BC
 * Callers:
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1804444D8 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x18043EBE0 (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z.c)
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x18043EF70 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(__int64 a1, int a2, void **a3)
{
  __int64 v5; // rdx
  int v6; // eax
  _DWORD *v7; // rax
  void *v8; // rdi
  void *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned __int8 v12; // al
  void *v13; // rcx
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  int v18; // [rsp+30h] [rbp-20h]
  char v19; // [rsp+34h] [rbp-1Ch]
  __m128i si128; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( a2 != 32 )
    return 2147500037LL;
  v17 = 1178882903LL;
  v18 = 1;
  v19 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( *(_DWORD *)a1 != 1178882903 )
    return 2147500037LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  v16 = *(_DWORD *)(a1 + 4);
  if ( v16 != pulDeviceFamily )
  {
    v6 = SpatialDataReadWriteUtils::ReverseEndianNess<int>((char *)&v16, v5);
    if ( v6 != pulDeviceFamily )
      return 2147500037LL;
  }
  if ( *(_BYTE *)(a1 + 8) != 1 )
    return 2147500037LL;
  LOWORD(v18) = 257;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[1] = 0;
    *v7 = 1178882903;
    v7[2] = 1;
    *((_BYTE *)v7 + 12) = 1;
    v7[4] = -1;
    v7[5] = -1;
    v7[6] = -1;
    v7[7] = -1;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8;
  if ( v8 )
  {
    *((_BYTE *)v8 + 12) = -1;
    v12 = *(_BYTE *)(a1 + 12);
    *((_BYTE *)v8 + 12) = v12;
    v17 = a1 + 13;
    if ( v12 <= 1u )
    {
      BYTE1(v18) = v12 == 1;
      SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v17, (_DWORD *)v8 + 4);
      SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v17, (_DWORD *)v8 + 5);
      SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v17, (_DWORD *)v8 + 6);
      SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v17, (_DWORD *)v8 + 7);
      v13 = *a3;
      v9 = 0LL;
      if ( v8 != *a3 )
      {
        if ( v13 )
          operator delete(v13);
        *a3 = v8;
      }
      v10 = 0;
      goto LABEL_19;
    }
    v10 = -2147467259;
    v11 = 310LL;
  }
  else
  {
    v10 = -2147024882;
    v11 = 308LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
    (const char *)v10);
LABEL_19:
  if ( v9 )
    operator delete(v9);
  return v10;
}
