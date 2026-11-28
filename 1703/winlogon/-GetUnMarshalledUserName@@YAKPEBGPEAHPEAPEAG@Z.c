/*
 * XREFs of ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x140068E00
 * Callers:
 *     ParseUserInfo @ 0x1400693C0 (ParseUserInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14002D2D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchLengthW @ 0x14002D64C (StringCchLengthW.c)
 */

__int64 __fastcall GetUnMarshalledUserName(const WCHAR *a1, int *a2, unsigned __int16 **a3)
{
  unsigned __int16 *v3; // rbx
  unsigned int v6; // edi
  int v7; // eax
  size_t **v8; // r14
  size_t v9; // rsi
  SIZE_T v10; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // rax
  HANDLE v13; // rax
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  pcchLength[0] = 0LL;
  Buffer = 0LL;
  v6 = 0;
  if ( !CredUnmarshalCredentialW(a1, (PCRED_MARSHAL_TYPE)&v16, &Buffer) )
  {
    *a2 = 0;
    goto LABEL_10;
  }
  v7 = v16 - 2;
  *a2 = 1;
  if ( (v7 & 0xFFFFFFFD) != 0 )
    goto LABEL_5;
  v8 = (size_t **)Buffer;
  if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)Buffer, 0x7FFFFFFFuLL, pcchLength) < 0 )
    goto LABEL_5;
  v9 = pcchLength[0] + 1;
  v10 = 2 * (pcchLength[0] + 1);
  ProcessHeap = GetProcessHeap();
  v12 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v10);
  v3 = v12;
  if ( v12 )
  {
    if ( (int)StringCchCopyW(v12, v9, *v8) < 0 )
    {
LABEL_5:
      v6 = 13;
      goto LABEL_10;
    }
    *a3 = v3;
    v3 = 0LL;
  }
  else
  {
    v6 = 14;
  }
LABEL_10:
  if ( Buffer )
    CredFree(Buffer);
  if ( v3 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v3);
  }
  return v6;
}
