/*
 * XREFs of GetCurrentPackageId @ 0x180058D60
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageId(UINT32 *bufferLength, BYTE *buffer)
{
  BYTE *v2; // rbx
  _QWORD *v4; // rsi
  size_t v6; // rax
  bool v7; // cf
  __int64 v8; // rax
  BYTE *v9; // rax
  __int64 v10; // rax
  BYTE *v11; // rax
  __int64 v12; // rax
  BYTE *v13; // rax

  v2 = 0LL;
  if ( !bufferLength || *bufferLength && !buffer )
    return 87;
  v4 = ARI::Globals::packageId;
  if ( !ARI::Globals::packageId )
    return 15700;
  v6 = (unsigned int)ARI::Globals::packageIdSize;
  v7 = *bufferLength < (unsigned int)ARI::Globals::packageIdSize;
  *bufferLength = ARI::Globals::packageIdSize;
  if ( v7 )
    return 122;
  memcpy_0(buffer, v4, v6);
  v8 = v4[2];
  if ( v8 )
    v9 = &buffer[v8 - (_QWORD)v4];
  else
    v9 = 0LL;
  *((_QWORD *)buffer + 2) = v9;
  v10 = v4[3];
  if ( v10 )
    v11 = &buffer[v10 - (_QWORD)v4];
  else
    v11 = 0LL;
  *((_QWORD *)buffer + 3) = v11;
  v12 = v4[4];
  if ( v12 )
    v13 = &buffer[v12 - (_QWORD)v4];
  else
    v13 = 0LL;
  *((_QWORD *)buffer + 4) = v13;
  if ( v4[5] )
    v2 = &buffer[v4[5] - (_QWORD)v4];
  *((_QWORD *)buffer + 5) = v2;
  return 0;
}
