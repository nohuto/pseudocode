/*
 * XREFs of CsrBasepNlsGetUserInfo @ 0x18003F494
 * Callers:
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepNlsGetUserInfo(_OWORD *a1)
{
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v3; // rdi
  NTSTATUS v4; // esi
  _OWORD *v5; // rcx
  __int64 v6; // rdx
  __int128 v7; // xmm1
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-1C8h] BYREF
  PVOID CapturedData; // [rsp+60h] [rbp-188h] BYREF
  int v11; // [rsp+68h] [rbp-180h]

  CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x7E0u);
  v3 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  CsrCaptureMessageBuffer(CaptureBuffer, 0LL, 0x7E0u, &CapturedData);
  v11 = 2016;
  v4 = CsrClientCallServer(ApiMessage, v3, (CSR_API_NUMBER)0x1001B, 0x10u);
  if ( v4 >= 0 )
  {
    v5 = CapturedData;
    v6 = 15LL;
    do
    {
      *a1 = *v5;
      a1[1] = v5[1];
      a1[2] = v5[2];
      a1[3] = v5[3];
      a1[4] = v5[4];
      a1[5] = v5[5];
      a1[6] = v5[6];
      a1 += 8;
      v7 = v5[7];
      v5 += 8;
      *(a1 - 1) = v7;
      --v6;
    }
    while ( v6 );
    *a1 = *v5;
    a1[1] = v5[1];
    a1[2] = v5[2];
    a1[3] = v5[3];
    a1[4] = v5[4];
    a1[5] = v5[5];
  }
  CsrFreeCaptureBuffer(v3);
  return (unsigned int)v4;
}
