/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18055E258 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18055D550 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18055D670 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?Close@FindFileHandle@?A0x3f6af734@@QEAAXXZ @ 0x18055D73C (-Close@FindFileHandle@-A0x3f6af734@@QEAAXXZ.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055D81C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18055D910 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055DB1C (-Pop@FindDataStack@@QEAAXPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055DB58 (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18055DCB8 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int v4; // esi
  int v6; // r13d
  int v7; // r12d
  unsigned int Handle; // edi
  int v9; // r14d
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rsi
  __int64 v11; // r14
  __int64 v12; // rdi
  unsigned int v13; // eax
  void *v14; // rax
  int v15; // esi
  struct _WIN32_FIND_DATAW *v16; // r13
  __int64 (__fastcall *v17)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rsi
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  _WORD *v23; // rcx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h]
  int v28; // [rsp+40h] [rbp-C0h]
  BOOL v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+68h] [rbp-98h] BYREF
  void *v35[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _WIN32_FIND_DATAW v36; // [rsp+90h] [rbp-70h] BYREF

  v35[1] = *((void **)this + 9);
  v3 = 0LL;
  v4 = a3;
  v35[2] = *((void **)this + 6);
  v27 = a3;
  v6 = 0;
  v35[0] = 0LL;
  v7 = 0;
  P = 0LL;
  Handle = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( Handle )
    goto LABEL_79;
  *((_DWORD *)this + 8) = v4;
  v9 = v4 & 3;
  v28 = v9;
  if ( v9 == 2 )
  {
    v10 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v11 = *((_QWORD *)this + 6);
    v12 = *((_QWORD *)this + 1);
    v31 = 0LL;
    v32 = *((_QWORD *)this + 9);
    v33 = v11;
    Handle = v10(v11, v12, &v31, &v36);
    if ( Handle - 2 > 1 )
    {
      if ( Handle )
        goto LABEL_27;
      Handle = Common::DirectoryTreeWalker::Visit(
                 this,
                 *((_QWORD *)this + 2),
                 *((unsigned __int16 **)this + 1),
                 &v36,
                 &v26);
      if ( Handle )
        goto LABEL_27;
      if ( v26 )
        v7 = v26;
    }
    `anonymous namespace'::FindFileHandle::Close((_anonymous_namespace_::FindFileHandle *)&v31);
    v9 = v28;
    LOBYTE(v4) = v27;
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v35, (struct _WIN32_FIND_DATAW **)&P);
  if ( Handle )
  {
LABEL_78:
    v3 = (struct _WIN32_FIND_DATAW *)P;
    goto LABEL_79;
  }
LABEL_10:
  while ( 2 )
  {
    v3 = (struct _WIN32_FIND_DATAW *)P;
    while ( 1 )
    {
      if ( v6 )
        goto LABEL_38;
      if ( (v3->dwFileAttributes & 0x410) != 0x10 )
      {
        Handle = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v3,
                   &v29);
        if ( Handle )
          goto LABEL_79;
        Handle = v29;
        goto LABEL_33;
      }
      if ( v3->cFileName[0] == 46 && (!v3->cFileName[1] || v3->cFileName[1] == 46 && !v3->cFileName[2]) )
        goto LABEL_33;
      Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v3->cFileName);
      if ( Handle )
        goto LABEL_79;
      if ( (v4 & 2) != 0 )
      {
        Handle = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v3,
                   &v30);
        if ( Handle )
          goto LABEL_79;
        if ( v30 && v30 != 3 && !v7 )
          v7 = v30;
      }
      Handle = FindDataStack::Push(this, v35[0], v3);
      if ( Handle )
        goto LABEL_79;
      P = 0LL;
      v35[0] = 0LL;
      v13 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v35, (struct _WIN32_FIND_DATAW **)&P);
      Handle = v13;
      if ( v13 == 2 )
        break;
      if ( !v13 )
        goto LABEL_10;
      if ( v13 != 3 )
        goto LABEL_78;
      v3 = (struct _WIN32_FIND_DATAW *)P;
LABEL_33:
      if ( Handle )
      {
        if ( Handle == 18 )
          goto LABEL_41;
        if ( Handle != 3 && !v7 )
          v7 = Handle;
      }
LABEL_38:
      if ( Handle != 18 && Handle != 3 )
        Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                   *((_QWORD *)this + 6),
                   v35[0],
                   v3);
LABEL_41:
      if ( Handle )
        goto LABEL_42;
      v6 = 0;
    }
    v3 = (struct _WIN32_FIND_DATAW *)P;
    Handle = 18;
LABEL_42:
    AutoPtrRtlHeapDeallocate<unsigned short>(v3);
    v3 = 0LL;
    P = 0LL;
    `anonymous namespace'::FindFileHandle::Close((_anonymous_namespace_::FindFileHandle *)v35);
    if ( Handle != 18 && Handle != 3 )
      goto LABEL_79;
    v14 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      v15 = 0;
      v26 = 0;
    }
    else
    {
      v15 = 1;
      v26 = 1;
      if ( v9 )
        goto LABEL_46;
    }
    v16 = 0LL;
    if ( !v15 )
    {
      if ( v14 )
        v16 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v14 + 2);
      goto LABEL_56;
    }
    v17 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v18 = *((_QWORD *)this + 9);
    v19 = *((_QWORD *)this + 6);
    v20 = *((_QWORD *)this + 1);
    v31 = 0LL;
    v32 = v18;
    v33 = v19;
    Handle = v17(v19, v20, &v31, &v36);
    if ( Handle - 2 <= 1 )
      goto LABEL_53;
    if ( Handle )
    {
LABEL_27:
      `anonymous namespace'::FindFileHandle::Close((_anonymous_namespace_::FindFileHandle *)&v31);
      goto LABEL_79;
    }
    v16 = &v36;
LABEL_53:
    `anonymous namespace'::FindFileHandle::Close((_anonymous_namespace_::FindFileHandle *)&v31);
    v15 = v26;
LABEL_56:
    if ( Handle - 2 <= 1 )
    {
      Handle = 0;
LABEL_62:
      if ( Handle && Handle != 3 && !v7 )
        v7 = Handle;
      goto LABEL_66;
    }
    if ( (v27 & 2) != 0 )
    {
      Handle = 0;
LABEL_66:
      if ( !v15 )
      {
        FindDataStack::Pop(this, v35, (struct _WIN32_FIND_DATAW **)&P);
        v21 = *((_QWORD *)this + 2) - 1LL;
        if ( *((_QWORD *)this + 2) != 1LL )
        {
          v22 = *((_QWORD *)this + 1);
          v23 = (_WORD *)(v22 + 2 * v21);
          while ( *v23 != 92 )
          {
            --v23;
            if ( !--v21 )
              goto LABEL_73;
          }
          *(_WORD *)(v22 + 2 * v21) = 0;
        }
LABEL_73:
        v9 = v28;
        v6 = 1;
        LOBYTE(v4) = v27;
        *((_QWORD *)this + 2) = v21;
        continue;
      }
LABEL_46:
      if ( v7 )
      {
        Handle = v7;
      }
      else if ( Handle == 18 || Handle == 3 )
      {
        Handle = 0;
      }
      goto LABEL_79;
    }
    break;
  }
  Handle = Common::DirectoryTreeWalker::Visit(this, *((_QWORD *)this + 2), *((unsigned __int16 **)this + 1), v16, &v34);
  if ( !Handle )
  {
    Handle = v34;
    goto LABEL_62;
  }
LABEL_79:
  AutoPtrRtlHeapDeallocate<unsigned short>(v3);
  `anonymous namespace'::FindFileHandle::Close((_anonymous_namespace_::FindFileHandle *)v35);
  return Handle;
}
