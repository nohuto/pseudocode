/*
 * XREFs of IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C0208B90
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C0206E70 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpUINT32Multiply @ 0x1C0157890 (WfpUINT32Multiply.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IPsecAcquireTokenRefById @ 0x1C0208900 (IPsecAcquireTokenRefById.c)
 *     IPsecFreeIPsecId @ 0x1C0209100 (IPsecFreeIPsecId.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C0209268 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C020F1BC (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPsecCopyAndOptionalRefIPsecIdInternal(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // r14
  __int64 v12; // rcx
  __int128 v13; // xmm1
  __int64 v14; // rax
  __int128 v15; // xmm0
  _OWORD v17[4]; // [rsp+20h] [rbp-40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp+28h] BYREF

  memset(v17, 0, 0x38uLL);
  v6 = *a2;
  LODWORD(NumberOfBytes) = 0;
  v7 = 0LL;
  v8 = IPSecCopyKeyModuleBlob(v6, v17);
  if ( !v8 )
  {
    v8 = WfpUINT32Multiply(*((unsigned int *)a2 + 2), 0x18u, &NumberOfBytes);
    if ( !v8 )
    {
      v8 = WfpBufferCopy((void *)a2[2], (unsigned int)NumberOfBytes, 0x6B6F7449u, (void **)&v17[1]);
      if ( !v8 )
      {
        v9 = *(_DWORD *)(a1 + 76);
        v10 = *((_DWORD *)a2 + 2);
        DWORD2(v17[0]) = v10;
        if ( (v9 & 1) == 0 )
          goto LABEL_11;
        LODWORD(v17[3]) = 1;
        if ( v10 )
        {
          v11 = *(_QWORD *)&v17[1];
          do
          {
            v8 = IPsecAcquireTokenRefById(*(_QWORD *)(v11 + 24 * v7 + 16));
            if ( v8 )
              goto LABEL_12;
            v7 = (unsigned int)(v7 + 1);
          }
          while ( (unsigned int)v7 < *((_DWORD *)a2 + 2) );
        }
        v12 = a2[3];
        if ( !v12 || (v8 = IPsecAcquireTokenRefById(v12)) == 0 )
        {
LABEL_11:
          *((_QWORD *)&v17[1] + 1) = a2[3];
          v13 = v17[1];
          LODWORD(v17[2]) = *((_DWORD *)a2 + 8);
          v14 = a2[5];
          *(_OWORD *)a3 = v17[0];
          *((_QWORD *)&v17[2] + 1) = v14;
          v15 = v17[2];
          *(_OWORD *)(a3 + 16) = v13;
          *(_QWORD *)&v13 = *(_QWORD *)&v17[3];
          *(_OWORD *)(a3 + 32) = v15;
          *(_QWORD *)(a3 + 48) = v13;
          if ( !v8 )
            return v8;
        }
      }
    }
  }
LABEL_12:
  IPsecOptionalDerefIPsecIdInternal(v17, (unsigned int)v7);
  IPsecFreeIPsecId(v17);
  if ( v8 )
    WfpReportErrorIPSec(v8, (int)"IPsecCopyAndOptionalRefIPsecIdInternal");
  return v8;
}
