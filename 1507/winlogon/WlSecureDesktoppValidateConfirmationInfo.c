/*
 * XREFs of WlSecureDesktoppValidateConfirmationInfo @ 0x140052EBC
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x14005381C (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     CredpValidateString @ 0x140052560 (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidateConfirmationInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  NTSTATUS v8; // ebx
  size_t v9; // rbx
  unsigned int v10; // r15d
  size_t v11; // rdi
  HANDLE ProcessHeap; // rax
  char *v13; // rax
  char *v14; // rsi
  _QWORD *v16; // rdi
  HANDLE TokenHandle; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+60h] [rbp+8h] BYREF

  TokenHandle = 0LL;
  LODWORD(Size) = 0;
  if ( *(_DWORD *)(a1 + 16) != 1 || !CredpValidateString(*(_QWORD *)(a1 + 8), 0x7FFFu, 0, &Size) )
    return (unsigned int)-1073741811;
  v8 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v8 < 0 )
    goto LABEL_7;
  v9 = (unsigned int)Size;
  v10 = Size + 352;
  v11 = (unsigned int)(Size + 352);
  ProcessHeap = GetProcessHeap();
  v13 = (char *)HeapAlloc(ProcessHeap, 0, v10);
  v14 = v13;
  if ( !v13 )
  {
    v8 = -1073741801;
LABEL_7:
    if ( TokenHandle )
      NtClose(TokenHandle);
    return (unsigned int)v8;
  }
  memset_0(v13, 0, v11);
  v16 = v14 + 320;
  *(_QWORD *)v14 = TokenHandle;
  *((_DWORD *)v14 + 4) = *(_DWORD *)(a1 + 16);
  *((_DWORD *)v14 + 5) = *(_DWORD *)(a1 + 20);
  if ( (_DWORD)v9 )
  {
    *((_QWORD *)v14 + 1) = v16;
    memcpy_0(v14 + 320, *(const void **)(a1 + 8), v9);
    v16 = (_QWORD *)((char *)v16 + v9);
  }
  else
  {
    *((_QWORD *)v14 + 1) = 0LL;
  }
  memset_0(v16, 0, 0x20uLL);
  v8 = 0;
  *v16 = *a2;
  v16[1] = a2[1];
  v16[2] = a2[2];
  v16[3] = a2[3];
  *((_QWORD *)v14 + 38) = v16;
  *a3 = v14;
  *a4 = v10;
  return (unsigned int)v8;
}
