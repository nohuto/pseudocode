/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800ABA30
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800AC310 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800AAE50 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800AB9A4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800ABBD4 (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ??1CAceList@@QEAA@XZ @ 0x1800ABFA0 (--1CAceList@@QEAA@XZ.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x1800AC030 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  CAceList *v3; // rdi
  __int64 v4; // rcx
  HDPA *v5; // rsi
  int *v6; // rax
  int v7; // eax
  int *v8; // rcx
  int v9; // ecx
  int v10; // edx
  int *v11; // rcx
  int v12; // ecx
  INT_PTR v13; // r14
  INT_PTR v14; // rbp
  CAce *Ptr; // rax
  __int64 v16; // r9
  CAce *v17; // r13
  __int64 v18; // rcx
  const struct CAce *Ace; // rax
  void *lpMem; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct CAceList **)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v3 = *(CAceList **)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(v4), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, (struct CAceList **)&lpMem);
        if ( Instance >= 0 )
        {
          v5 = (HDPA *)lpMem;
          v6 = (int *)*((_QWORD *)lpMem + 1);
          if ( v6 )
            v7 = *v6;
          else
            v7 = 0;
          v8 = (int *)*((_QWORD *)v3 + 1);
          if ( v8 )
            v9 = *v8;
          else
            v9 = 0;
          if ( v9 != v7
            || (!*(_QWORD *)v3 ? (v10 = 0) : (v10 = **(_DWORD **)v3),
                v10 || ((v11 = (int *)*((_QWORD *)v3 + 2)) == 0LL ? (v12 = 0) : (v12 = *v11), v12)) )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v13 = v7;
            v14 = 0LL;
            do
            {
              if ( v14 >= v13 )
                break;
              Instance = 1;
              Ptr = (CAce *)g_pfn_DPA_GetPtr(v5[1], v14);
              LOBYTE(v16) = -1;
              v17 = Ptr;
              Ace = (const struct CAce *)CAceList::s_FindAce(v18, (char *)v3 + 8, *((_QWORD *)Ptr + 1), v16, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce(v17, Ace);
              ++v14;
            }
            while ( !Instance );
          }
          if ( v5 )
          {
            CAceList::~CAceList((CAceList *)v5);
            CZeroInitNew::operator delete(v5);
          }
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      CAceList::~CAceList(v3);
      CZeroInitNew::operator delete(v3);
    }
  }
  return (unsigned int)Instance;
}
