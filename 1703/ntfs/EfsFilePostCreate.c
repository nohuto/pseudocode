/*
 * XREFs of EfsFilePostCreate @ 0x1C0210DC0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     SrpDeleteEnterpriseId @ 0x1C0053068 (SrpDeleteEnterpriseId.c)
 *     EfspPostCreate @ 0x1C0210FA8 (EfspPostCreate.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0211410 (EfspPostCreateGetUserInformation.c)
 */

__int64 __fastcall EfsFilePostCreate(int a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7, void **a8)
{
  PSID *v8; // rsi
  int v10; // r15d
  unsigned int UserInformation; // ebx
  _QWORD *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  int v19; // [rsp+78h] [rbp-19h] BYREF
  PSID *v20; // [rsp+80h] [rbp-11h] BYREF
  void *v21; // [rsp+88h] [rbp-9h] BYREF
  __int64 v22; // [rsp+90h] [rbp-1h] BYREF
  __int64 v23; // [rsp+98h] [rbp+7h] BYREF

  v23 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v10 = a3;
  UserInformation = a5;
  v19 = 2;
  v20 = 0LL;
  if ( !a8 )
    return UserInformation;
  v13 = *a8;
  if ( !*a8 )
    return UserInformation;
  if ( ((unsigned int)a5 <= 0x102 || a5 >= 261) && *(_DWORD *)v13 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
    UserInformation = EfspPostCreateGetUserInformation(
                        (unsigned int)*(_QWORD *)(v14 + 8) + 32,
                        (unsigned int)&v23,
                        (unsigned int)&v20,
                        (unsigned int)&v21,
                        (__int64)&v22,
                        (__int64)&v19);
    if ( (UserInformation & 0x80000000) == 0 )
    {
      v15 = v13[1];
      if ( v15 && *(_DWORD *)(v15 + 4) == 1 )
      {
        v8 = v20;
        if ( !v20 || !RtlEqualSid(SeExports->SeLocalSystemSid, *v20) )
          UserInformation = -1073741790;
        goto LABEL_15;
      }
      UserInformation = EfspPostCreate(
                          a1,
                          a2,
                          v10,
                          v14,
                          v23,
                          a6,
                          a4,
                          (__int64)&v20,
                          (__int64)&v21,
                          v22,
                          v19,
                          a7,
                          (__int64)v13);
    }
    v8 = v20;
  }
LABEL_15:
  *a8 = 0LL;
  v16 = (void *)v13[1];
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    v13[1] = 0LL;
  }
  v17 = (void *)v13[2];
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    v13[2] = 0LL;
  }
  ExFreeToNPagedLookasideList(&Lookaside, v13);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( v21 )
    SrpDeleteEnterpriseId(v21);
  return UserInformation;
}
