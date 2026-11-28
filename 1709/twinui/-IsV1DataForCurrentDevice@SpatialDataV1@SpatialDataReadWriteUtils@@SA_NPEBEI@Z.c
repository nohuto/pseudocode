/*
 * XREFs of ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z @ 0x18031A378
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1803182B8 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x1803157B8 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

bool __fastcall SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice(char *pData, unsigned int dataSize)
{
  __int64 v4; // rcx
  char v5; // al
  void *v6; // rdx
  int v7; // eax
  unsigned int currentDeviceFamily; // [rsp+20h] [rbp-30h] BYREF
  unsigned int deviceFamily; // [rsp+24h] [rbp-2Ch] BYREF
  SpatialDataReadWriteUtils::SpatialDataV1 tmpObj; // [rsp+28h] [rbp-28h]

  if ( dataSize != 32 )
    return 0;
  *(_QWORD *)tmpObj.m_magic = 1178882903LL;
  tmpObj.m_version = 1;
  tmpObj.m_isLittleEndian = 1;
  currentDeviceFamily = 0;
  v4 = 0LL;
  do
  {
    v5 = *pData++;
    *((_BYTE *)&currentDeviceFamily + v4++) = v5;
  }
  while ( v4 != (&deviceFamily >= &currentDeviceFamily ? 4 : 0) );
  if ( *(_DWORD *)tmpObj.m_magic == currentDeviceFamily
    && ((currentDeviceFamily = 0,
         RtlGetDeviceFamilyInfoEnum(0LL, &currentDeviceFamily, 0LL),
         deviceFamily = *(_DWORD *)pData,
         deviceFamily == currentDeviceFamily)
     || (v7 = SpatialDataReadWriteUtils::ReverseEndianNess<int>(&deviceFamily, v6), v7 == currentDeviceFamily)) )
  {
    return pData[4] == 1;
  }
  else
  {
    return 0;
  }
}
