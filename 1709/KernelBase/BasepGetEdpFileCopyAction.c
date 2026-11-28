/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x1800AFC74
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 * Callees:
 *     BasepRemoteFile @ 0x1800153B4 (BasepRemoteFile.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AED14 (BasepBaseCopyStreamStartActivity.c)
 */

ULONG __fastcall BasepGetEdpFileCopyAction(
        void *a1,
        __int64 a2,
        int a3,
        void *a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7,
        int *a8,
        _DWORD *a9,
        GUID *pRelatedActivityId)
{
  int v11; // ebx
  int v12; // esi
  int v13; // eax
  int EnterpriseActionForCopy; // eax
  ULONG result; // eax
  int v16; // [rsp+50h] [rbp-108h] BYREF
  int v17; // [rsp+54h] [rbp-104h] BYREF
  int v18; // [rsp+58h] [rbp-100h] BYREF
  int v19; // [rsp+5Ch] [rbp-FCh]
  int v20; // [rsp+60h] [rbp-F8h]
  int v21; // [rsp+64h] [rbp-F4h]
  __int64 v22; // [rsp+68h] [rbp-F0h] BYREF
  void *v23; // [rsp+70h] [rbp-E8h]
  __int64 v24; // [rsp+78h] [rbp-E0h]
  __int64 v25; // [rsp+80h] [rbp-D8h]
  GUID *v26; // [rsp+88h] [rbp-D0h]
  _QWORD ProcessInformation[7]; // [rsp+90h] [rbp-C8h] BYREF
  char v28; // [rsp+C8h] [rbp-90h]
  char pData[32]; // [rsp+D0h] [rbp-88h] BYREF
  int *v30; // [rsp+F0h] [rbp-68h]
  int v31; // [rsp+F8h] [rbp-60h]
  int v32; // [rsp+FCh] [rbp-5Ch]
  int *v33; // [rsp+100h] [rbp-58h]
  int v34; // [rsp+108h] [rbp-50h]
  int v35; // [rsp+10Ch] [rbp-4Ch]

  v23 = a4;
  v21 = a3;
  v25 = a2;
  v24 = a5;
  v26 = pRelatedActivityId;
  memset_0(ProcessInformation, 0, 0x40uLL);
  v16 = 0;
  v22 = 0LL;
  v11 = -2147467263;
  v19 = -2147467263;
  v12 = 0;
  v20 = 0;
  *a7 = 0LL;
  *a8 = 0;
  *a9 = 0;
  ProcessInformation[0] = 64LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (v28 & 1) == 0 )
  {
    v12 = BasepRemoteFile(v23);
    v20 = v12;
    v13 = BasepRemoteFile(a1);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, v23, v25, v24, v21, v13, v12, &v22, &v16);
    v11 = EnterpriseActionForCopy;
    v19 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v16 = 0;
    }
    else
    {
      if ( EnterpriseActionForCopy < 0 )
        v16 = ~(unsigned __int8)(a6 >> 21) & 2;
      if ( v16 == 2 && (a6 & 0x400000) != 0 )
      {
        v16 = v12 != 0 ? 1 : 3;
        *a9 = 1;
      }
    }
    *a8 = v16;
    *a7 = v22;
  }
  result = v11 + 0x80000000;
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147467263 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      result = BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( dword_1802303E0 > 5u && (qword_1802303F0 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802303F8 & 0x400000000000LL) == qword_1802303F8 )
      {
        v17 = v11;
        v18 = v12;
        v30 = &v17;
        v31 = 4;
        v32 = 0;
        v33 = &v18;
        v34 = 4;
        v35 = 0;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1802303E0,
                 &unk_180200285,
                 0LL,
                 0LL,
                 4u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
