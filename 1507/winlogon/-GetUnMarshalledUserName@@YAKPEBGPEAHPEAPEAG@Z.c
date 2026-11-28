/*
 * XREFs of ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14004FCAC
 * Callers:
 *     sub_1400502BC @ 0x1400502BC (sub_1400502BC.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1400387E8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetUnMarshalledUserName(const WCHAR *a1, int *a2, unsigned __int16 **a3)
{
  unsigned __int16 *v3; // rbx
  unsigned int v6; // edi
  int v7; // eax
  const unsigned __int16 **v8; // r14
  unsigned __int64 v9; // rsi
  SIZE_T v10; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // rax
  HANDLE v13; // rax
  unsigned __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v15[0] = 0LL;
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
    goto LABEL_8;
  v8 = (const unsigned __int16 **)Buffer;
  if ( (int)StringCchLengthW(*(const unsigned __int16 **)Buffer, 0x7FFFFFFFLL, v15) < 0 )
    goto LABEL_8;
  v9 = v15[0] + 1;
  v10 = 2 * (v15[0] + 1);
  ProcessHeap = GetProcessHeap();
  v12 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v10);
  v3 = v12;
  if ( !v12 )
  {
    v6 = 14;
    goto LABEL_10;
  }
  if ( (int)StringCchCopyW(v12, v9, *v8) < 0 )
  {
LABEL_8:
    v6 = 13;
  }
  else
  {
    *a3 = v3;
    v3 = 0LL;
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
