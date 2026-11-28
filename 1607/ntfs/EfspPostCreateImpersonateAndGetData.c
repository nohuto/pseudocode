/*
 * XREFs of EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C
 * Callers:
 *     EfspPostCreate @ 0x1C0205938 (EfspPostCreate.c)
 * Callees:
 *     EfsDecryptFek @ 0x1C0208E78 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C0208FF8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02090B0 (GenerateDirEfs.c)
 *     EfspClipSpFree @ 0x1C0209218 (EfspClipSpFree.c)
 *     MIDL_user_free @ 0x1C0209B50 (MIDL_user_free.c)
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        void **a9)
{
  int v10; // ebx
  int v12; // r12d
  _DWORD *v13; // rax
  int v14; // r13d
  int *v15; // r14
  PACCESS_TOKEN v16; // r15
  NTSTATUS v17; // esi
  int v18; // ebx
  int v19; // ebx
  NTSTATUS DirEfs; // eax
  void *v21; // rdx
  void *v22; // rcx
  BOOLEAN CopyOnOpen[4]; // [rsp+58h] [rbp-31h] BYREF
  int v25; // [rsp+5Ch] [rbp-2Dh]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp-29h] BYREF
  void *v27; // [rsp+68h] [rbp-21h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-19h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp-11h]
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+4Fh] BYREF
  __int64 v31; // [rsp+E0h] [rbp+57h]
  SECURITY_IMPERSONATION_LEVEL v32; // [rsp+E8h] [rbp+5Fh]
  __int64 v33; // [rsp+F0h] [rbp+67h]

  v33 = a4;
  v32 = a3;
  v31 = (__int64)a2;
  v10 = *(_DWORD *)a1 & 0xFFFFFFF;
  v25 = 0;
  v12 = 0;
  v27 = 0LL;
  v13 = *(_DWORD **)(a1 + 8);
  v14 = 0;
  v28 = 0LL;
  v29 = v13;
  if ( v13 )
    v25 = *v13;
  v15 = *(int **)(a1 + 16);
  if ( v15 )
    v14 = *v15;
  v16 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v17 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, v32);
  if ( v17 < 0 )
  {
    v21 = v28;
    goto LABEL_19;
  }
  v12 = 1;
  v18 = v10 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 2 )
        goto LABEL_13;
      DirEfs = EfsDecryptFek(
                 (unsigned int)&v28,
                 (_DWORD)v29,
                 v25,
                 *(_DWORD *)(a1 + 24),
                 v31,
                 v33,
                 a5,
                 a7,
                 (__int64)&v27);
    }
    else
    {
      DirEfs = GenerateDirEfs((_DWORD)v15, v14, *(_DWORD *)(a1 + 28), v31, (__int64)&v27);
    }
  }
  else
  {
    DirEfs = EfsGenerateKey((_DWORD)v15, v14, *(_DWORD *)(a1 + 28), v31, a6, (__int64)&v28, (__int64)&v27);
  }
  v17 = DirEfs;
LABEL_13:
  v21 = v28;
  if ( !v28 || v28[1] != 26115 || qword_1C007DA40 )
  {
    *a9 = v27;
    v22 = 0LL;
    v27 = 0LL;
    *a8 = v21;
    v21 = 0LL;
    v28 = 0LL;
    goto LABEL_20;
  }
  v17 = -1073741790;
LABEL_19:
  v22 = v27;
LABEL_20:
  if ( v22 )
  {
    MIDL_user_free(v22);
    v21 = v28;
  }
  if ( v21 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
      EfspClipSpFree(v21);
    else
      MIDL_user_free(v21);
  }
  if ( v16 )
  {
    if ( v12 )
      PsImpersonateClient(KeGetCurrentThread(), v16, CopyOnOpen[0], EffectiveOnly, ImpersonationLevel);
    PsDereferenceImpersonationToken(v16);
  }
  else if ( v12 )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v17;
}
