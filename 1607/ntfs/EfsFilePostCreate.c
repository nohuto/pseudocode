/*
 * XREFs of EfsFilePostCreate @ 0x1C0205760
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     SrpDeleteEnterpriseId @ 0x1C000F0EC (SrpDeleteEnterpriseId.c)
 *     EfspPostCreate @ 0x1C0205938 (EfspPostCreate.c)
 *     EfspPostCreateGetUserInformation @ 0x1C0205D68 (EfspPostCreateGetUserInformation.c)
 */

__int64 __fastcall EfsFilePostCreate(int a1, int a2, __int64 a3, __int64 a4, int a5, int a6, void **a7)
{
  PSID *v7; // rsi
  int v9; // r15d
  unsigned int UserInformation; // ebx
  _QWORD *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  int v18; // [rsp+68h] [rbp-11h] BYREF
  PSID *v19; // [rsp+70h] [rbp-9h] BYREF
  void *v20; // [rsp+78h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+7h] BYREF
  __int64 v22; // [rsp+88h] [rbp+Fh] BYREF

  v22 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v9 = a3;
  UserInformation = a5;
  v18 = 2;
  v19 = 0LL;
  if ( !a7 )
    return UserInformation;
  v12 = *a7;
  if ( !*a7 )
    return UserInformation;
  if ( ((unsigned int)a5 <= 0x102 || a5 >= 261) && *(_DWORD *)v12 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
    UserInformation = EfspPostCreateGetUserInformation(
                        (unsigned int)*(_QWORD *)(v13 + 8) + 32,
                        (unsigned int)&v22,
                        (unsigned int)&v19,
                        (unsigned int)&v20,
                        (__int64)&v21,
                        (__int64)&v18);
    if ( (UserInformation & 0x80000000) == 0 )
    {
      v14 = v12[1];
      if ( v14 && *(_DWORD *)(v14 + 4) == 1 )
      {
        v7 = v19;
        if ( !v19 || !RtlEqualSid(SeExports->SeLocalSystemSid, *v19) )
          UserInformation = -1073741790;
        goto LABEL_15;
      }
      UserInformation = EfspPostCreate(
                          a1,
                          a2,
                          v9,
                          v13,
                          v22,
                          a6,
                          a4,
                          (__int64)&v19,
                          (__int64)&v20,
                          v21,
                          v18,
                          (__int64)v12);
    }
    v7 = v19;
  }
LABEL_15:
  *a7 = 0LL;
  v15 = (void *)v12[1];
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    v12[1] = 0LL;
  }
  v16 = (void *)v12[2];
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    v12[2] = 0LL;
  }
  ExFreeToNPagedLookasideList(&Lookaside, v12);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( v20 )
    SrpDeleteEnterpriseId(v20);
  return UserInformation;
}
