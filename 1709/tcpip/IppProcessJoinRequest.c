/*
 * XREFs of IppProcessJoinRequest @ 0x1C00193B0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C00171A0 (IppSetMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C0019758 (IppGroupTrace.c)
 *     IppValidateMulticastOptions @ 0x1C00197B0 (IppValidateMulticastOptions.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *Buf1,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 result; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  unsigned __int16 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx

  v7 = *(_QWORD *)(a1 + 40);
  result = IppValidateMulticastOptions(v7, Buf1, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v12 = *(_QWORD **)(a2 + 88);
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
    v14 = *(_WORD *)(v13 + 6);
    while ( v12 != (_QWORD *)(a2 + 88) )
    {
      v16 = v12[7];
      if ( (!a4 || a4 == *(_DWORD *)(*(_QWORD *)(v16 + 8) + 8LL)) && !memcmp(Buf1, **(const void ***)(v16 + 16), v14) )
        goto LABEL_5;
      v12 = (_QWORD *)*v12;
    }
    v12 = 0LL;
LABEL_5:
    if ( !v12 )
      goto LABEL_6;
    v17 = *(_QWORD *)(v12[7] + 8LL);
    if ( (*(_BYTE *)(v17 + 400) & 1) == 0 )
    {
      IppGroupTrace(v17, "Error processing join request : Group already exists", v7, Buf1);
      return 3221225485LL;
    }
    result = IppSetMulticastSessionState(v17, (__int64)v12, 0, 0, 0LL);
    if ( (int)result >= 0 )
    {
LABEL_6:
      IppGroupTrace(v13, "Processing join request", v7, Buf1);
      return IppCreateMulticastSessionState(v15, a2, a1, Buf1, a4, 1, 0, 0LL, a6, a7);
    }
  }
  return result;
}
