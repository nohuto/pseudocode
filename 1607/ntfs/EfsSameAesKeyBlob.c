/*
 * XREFs of EfsSameAesKeyBlob @ 0x1C0207C20
 * Callers:
 *     EfsSameContext @ 0x1C0207D74 (EfsSameContext.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     GetKeyBlobBufferEx @ 0x1C0204038 (GetKeyBlobBufferEx.c)
 */

bool __fastcall EfsSameAesKeyBlob(__int64 a1, __int64 a2, int a3)
{
  _DWORD *KeyBlobBuffer; // r14
  bool v7; // bl
  _DWORD *v8; // rax
  PNPAGED_LOOKASIDE_LIST *v9; // rsi
  UCHAR *v10; // rbx
  ULONG cbOutput; // edi
  ULONG v13[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v13[0] = 0;
  KeyBlobBuffer = GetKeyBlobBufferEx(a3, 0, 0);
  if ( !KeyBlobBuffer )
    return 0;
  v8 = GetKeyBlobBufferEx(a3, 0, 0);
  v9 = (PNPAGED_LOOKASIDE_LIST *)v8;
  v7 = v8
    && (v10 = (UCHAR *)(v8 + 14),
        cbOutput = *KeyBlobBuffer - 63,
        BCryptExportKey(
          *(BCRYPT_KEY_HANDLE *)(a1 + 8),
          0LL,
          L"KeyDataBlob",
          (PUCHAR)KeyBlobBuffer + 56,
          cbOutput,
          &pcbResult,
          0) >= 0)
    && BCryptExportKey(*(BCRYPT_KEY_HANDLE *)(a2 + 8), 0LL, L"KeyDataBlob", v10, cbOutput, v13, 0) >= 0
    && pcbResult == v13[0]
    && memcmp(KeyBlobBuffer + 14, v10, pcbResult) == 0;
  memset(KeyBlobBuffer + 14, 0, pcbResult);
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 6), KeyBlobBuffer);
  if ( v9 )
  {
    memset(v9 + 7, 0, v13[0]);
    ExFreeToNPagedLookasideList(v9[6], v9);
  }
  return v7;
}
