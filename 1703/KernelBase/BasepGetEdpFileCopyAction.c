/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x1800ADEC4
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     BasepRemoteFile @ 0x18004F7B4 (BasepRemoteFile.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AD254 (BasepBaseCopyStreamStartActivity.c)
 *     _TlgKeywordOn @ 0x1800AF68C (_TlgKeywordOn.c)
 */

void __fastcall BasepGetEdpFileCopyAction(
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
  const struct _TlgProvider_t *v15; // rcx
  int v16; // [rsp+50h] [rbp-118h] BYREF
  int v17; // [rsp+54h] [rbp-114h] BYREF
  int v18; // [rsp+58h] [rbp-110h] BYREF
  int v19; // [rsp+5Ch] [rbp-10Ch]
  int v20; // [rsp+60h] [rbp-108h]
  int v21; // [rsp+64h] [rbp-104h]
  __int64 v22; // [rsp+68h] [rbp-100h] BYREF
  void *v23; // [rsp+70h] [rbp-F8h]
  __int64 v24; // [rsp+78h] [rbp-F0h]
  __int64 v25; // [rsp+80h] [rbp-E8h]
  GUID *v26; // [rsp+88h] [rbp-E0h]
  _QWORD ProcessInformation[7]; // [rsp+90h] [rbp-D8h] BYREF
  char v28; // [rsp+C8h] [rbp-A0h]
  char pData[32]; // [rsp+D0h] [rbp-98h] BYREF
  int *v30; // [rsp+F0h] [rbp-78h]
  int v31; // [rsp+F8h] [rbp-70h]
  int v32; // [rsp+FCh] [rbp-6Ch]
  int *v33; // [rsp+100h] [rbp-68h]
  int v34; // [rsp+108h] [rbp-60h]
  int v35; // [rsp+10Ch] [rbp-5Ch]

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
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147467263 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v17 = v11;
        v18 = v12;
        v30 = &v17;
        v31 = 4;
        v32 = 0;
        v33 = &v18;
        v34 = 4;
        v35 = 0;
        TlgWrite(v15, &unk_1801E9290, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
