/*
 * XREFs of WlSecureDesktoppCompleteConfirmationRequest @ 0x140053E6C
 * Callers:
 *     WlSecureDesktopiCompleteRequest @ 0x140053BB0 (WlSecureDesktopiCompleteRequest.c)
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140026D50 (WlSecureDesktop_midl_user_allocate.c)
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x140054008 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppReadCredential @ 0x1400540DC (WlSecureDesktoppReadCredential.c)
 */

__int64 __fastcall WlSecureDesktoppCompleteConfirmationRequest(__int64 a1, unsigned int a2)
{
  unsigned int Credential; // ebp
  bool v3; // zf
  unsigned int *v4; // rax
  int v6; // esi
  SIZE_T v7; // r15
  void ***v8; // rdi
  void *v9; // rcx
  int v10; // ebx
  _WORD *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  PVOID Buffer; // [rsp+60h] [rbp+8h] BYREF

  Credential = a2;
  v3 = *(_DWORD *)(a1 + 224) == 1;
  v4 = 0LL;
  Buffer = 0LL;
  v6 = 0;
  LODWORD(v7) = 0;
  if ( v3 && !a2 )
  {
    Credential = WlSecureDesktoppReadCredential(
                   *(_QWORD *)a1,
                   *(_QWORD *)(a1 + 8),
                   *(_DWORD *)(a1 + 16),
                   *(_DWORD *)(a1 + 20),
                   (__int64)&Buffer);
    v4 = (unsigned int *)Buffer;
  }
  v8 = *(void ****)(a1 + 304);
  if ( !v4 )
    goto LABEL_17;
  v7 = v4[8];
  *v8[2] = WlSecureDesktop_midl_user_allocate(v7);
  v9 = *v8[2];
  if ( !v9 )
  {
LABEL_6:
    v10 = -1073741801;
    goto LABEL_19;
  }
  memcpy_0(v9, *((const void **)Buffer + 5), v7);
  v11 = (_WORD *)*((_QWORD *)Buffer + 9);
  if ( v11 )
  {
    v10 = 0;
    v12 = 513LL;
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v12;
    }
    while ( v12 );
    if ( v12 )
    {
      v6 = 513 - v12;
      goto LABEL_14;
    }
    v6 = 0;
  }
  v10 = -2147024809;
LABEL_14:
  if ( v10 < 0 )
    goto LABEL_19;
  *(_DWORD *)v8[1] = 2 * v6 + 2;
  **v8 = WlSecureDesktop_midl_user_allocate(*(unsigned int *)v8[1]);
  v13 = **v8;
  if ( !v13 )
    goto LABEL_6;
  memcpy_0(v13, *((const void **)Buffer + 9), *(unsigned int *)v8[1]);
LABEL_17:
  *(_DWORD *)v8[3] = v7;
  v10 = WlSecureDesktoppCompleteGenericRequest(a1, Credential);
  if ( v10 >= 0 )
    v10 = 0;
LABEL_19:
  if ( Buffer )
    CredFree(Buffer);
  if ( v10 < 0 )
  {
    v14 = *v8[2];
    if ( v14 )
      WMsg_midl_user_free(v14);
    v15 = **v8;
    if ( v15 )
      WMsg_midl_user_free(v15);
  }
  return (unsigned int)v10;
}
