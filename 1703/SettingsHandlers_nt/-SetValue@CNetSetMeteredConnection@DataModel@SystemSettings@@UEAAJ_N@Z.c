/*
 * XREFs of ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AE4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800BD084 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::SetValue(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        char a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 10);
  LOBYTE(a3) = a2;
  v7 = *(_OWORD *)((char *)this + 216);
  result = SetMeteredConnection(*(unsigned int *)(v3 + 24), &v7, a3);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 203) = a2;
  return result;
}
