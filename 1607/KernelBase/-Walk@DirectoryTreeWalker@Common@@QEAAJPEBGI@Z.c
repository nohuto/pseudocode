/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBDF8
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800BC2C4 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800029A8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800727D0 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ??1?$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ @ 0x1800BB5B8 (--1-$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ.c)
 *     _anonymous_namespace_::FindFileHandle::_FindFileHandle @ 0x1800BB64C (_anonymous_namespace_--FindFileHandle--_FindFileHandle.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800BB6F0 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x1800BB7CC (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB88C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800BB97C (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BBAAC (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BBBC0 (-PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BBC28 (-Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BBC70 (-Push@FindDataStack@@QEAAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1800BBCF8 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(Common::DirectoryTreeWalker *this, unsigned __int16 *a2, int a3)
{
  int v5; // r15d
  int v6; // r14d
  unsigned int Handle; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  Common::DirectoryTreeWalker *v11; // rcx
  __int64 v12; // r9
  struct _WIN32_FIND_DATAW *v13; // rbx
  HANDLE FileW; // rax
  const char *v15; // r9
  __int64 v16; // r8
  unsigned int v17; // eax
  unsigned int v18; // eax
  void *v19; // rax
  int v20; // r15d
  struct _WIN32_FIND_DATAW *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  void *v33[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  struct _WIN32_FIND_DATAW *v37; // [rsp+88h] [rbp-78h] BYREF
  struct _WIN32_FIND_DATAW v38; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v33[1] = *((void **)this + 9);
  v33[2] = *((void **)this + 6);
  v5 = 0;
  v33[0] = 0LL;
  v6 = 0;
  P = 0LL;
  Handle = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( !Handle )
  {
    *((_DWORD *)this + 8) = a3;
    if ( (a3 & 3) == 2 )
    {
      v8 = *((_QWORD *)this + 6);
      v9 = *((_QWORD *)this + 1);
      v35 = *((_QWORD *)this + 9);
      v10 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
      v34 = 0LL;
      v36 = v8;
      Handle = v10(v8, v9, &v34, &v38);
      if ( Handle - 2 > 1 )
      {
        if ( Handle
          || (Handle = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         &v38,
                         &v30)) != 0 )
        {
LABEL_28:
          anonymous_namespace_::FindFileHandle::_FindFileHandle();
          goto LABEL_87;
        }
        if ( v30 )
          v6 = v30;
      }
      anonymous_namespace_::FindFileHandle::_FindFileHandle();
    }
    Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v33, (struct _WIN32_FIND_DATAW **)&P);
    if ( !Handle )
    {
      v12 = 0LL;
LABEL_11:
      v13 = (struct _WIN32_FIND_DATAW *)P;
      while ( 1 )
      {
        if ( !v5 )
        {
          if ( Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v11, v13) )
          {
            if ( v13->cFileName[0] != 46
              || v13->cFileName[1] != (_WORD)v12 && (v13->cFileName[1] != 46 || v13->cFileName[2] != (_WORD)v12) )
            {
              Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v13->cFileName);
              if ( Handle )
                break;
              if ( (a3 & 2) != 0 )
              {
                Handle = Common::DirectoryTreeWalker::Visit(
                           this,
                           *((_QWORD *)this + 2),
                           *((unsigned __int16 **)this + 1),
                           v13,
                           &v30);
                if ( Handle )
                  break;
                if ( v30 && v30 != 3 && !v6 )
                  v6 = v30;
              }
              if ( (a3 & 0x100) != 0 )
              {
                FileW = CreateFileW(*((LPCWSTR *)this + 1), 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
                if ( FileW == (HANDLE)-1LL )
                {
                  Handle = wil::details::in1diag3::Return_GetLastError(
                             retaddr,
                             (void *)0x1D6,
                             (__int64)"onecore\\base\\appmodel\\common\\walkdirectorytree.cpp",
                             v15);
                  break;
                }
                v16 = (__int64)FileW;
              }
              else
              {
                v16 = -1LL;
              }
              Handle = FindDataStack::Push(this, v33[0], (void *)v16, v13);
              if ( Handle )
                break;
              P = 0LL;
              v33[0] = 0LL;
              v17 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v33, (struct _WIN32_FIND_DATAW **)&P);
              Handle = v17;
              if ( v17 == 2 )
              {
                v13 = (struct _WIN32_FIND_DATAW *)P;
                Handle = 18;
LABEL_47:
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v13);
                P = 0LL;
                anonymous_namespace_::FindFileHandle::Close((__int64)v33);
                if ( Handle == 18 || Handle == 3 )
                {
                  v19 = *(void **)this;
                  if ( *(_QWORD *)this )
                  {
                    v20 = 0;
                  }
                  else
                  {
                    v20 = 1;
                    if ( (a3 & 3) != 0 )
                      goto LABEL_51;
                  }
                  v37 = 0LL;
                  v21 = 0LL;
                  if ( v20 )
                  {
                    v22 = *((_QWORD *)this + 9);
                    v23 = *((_QWORD *)this + 1);
                    v34 = 0LL;
                    v24 = *((_QWORD *)this + 6);
                    v35 = v22;
                    v25 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
                    v36 = v24;
                    Handle = v25(v24, v23, &v34, &v38);
                    if ( Handle - 2 > 1 )
                    {
                      if ( Handle )
                        goto LABEL_28;
                      v21 = &v38;
                    }
                    anonymous_namespace_::FindFileHandle::_FindFileHandle();
                  }
                  else if ( (a3 & 0x100) != 0 )
                  {
                    FindDataStack::PeekAndCloseDirectoryHandle(this, &v37);
                    v21 = v37;
                  }
                  else if ( v19 )
                  {
                    v21 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v19 + 3);
                  }
                  if ( Handle - 2 <= 1 )
                  {
                    Handle = 0;
                    goto LABEL_69;
                  }
                  if ( (a3 & 2) != 0 )
                  {
                    Handle = 0;
                  }
                  else
                  {
                    Handle = Common::DirectoryTreeWalker::Visit(
                               this,
                               *((_QWORD *)this + 2),
                               *((unsigned __int16 **)this + 1),
                               v21,
                               &v32);
                    if ( Handle )
                      break;
                    Handle = v32;
LABEL_69:
                    if ( Handle && Handle != 3 && !v6 )
                      v6 = Handle;
                  }
                  if ( !v20 )
                  {
                    FindDataStack::Pop(this, v33, 0LL, (struct _WIN32_FIND_DATAW **)&P);
                    v26 = *((_QWORD *)this + 2) - 1LL;
                    if ( *((_QWORD *)this + 2) == 1LL )
                    {
                      v12 = 0LL;
                    }
                    else
                    {
                      v27 = *((_QWORD *)this + 1);
                      v12 = 0LL;
                      v11 = (Common::DirectoryTreeWalker *)(v27 + 2 * v26);
                      while ( *(_WORD *)v11 != 92 )
                      {
                        v11 = (Common::DirectoryTreeWalker *)((char *)v11 - 2);
                        if ( !--v26 )
                          goto LABEL_81;
                      }
                      *(_WORD *)(v27 + 2 * v26) = 0;
                    }
LABEL_81:
                    *((_QWORD *)this + 2) = v26;
                    v5 = 1;
                    goto LABEL_11;
                  }
LABEL_51:
                  if ( v6 )
                  {
                    Handle = v6;
                  }
                  else if ( Handle == 18 || Handle == 3 )
                  {
                    Handle = 0;
                  }
                }
                break;
              }
              v12 = 0LL;
              if ( !v17 )
                goto LABEL_11;
              if ( v17 != 3 )
                break;
              v13 = (struct _WIN32_FIND_DATAW *)P;
            }
          }
          else
          {
            v18 = Common::DirectoryTreeWalker::Visit(
                    this,
                    *((_QWORD *)this + 2),
                    *((unsigned __int16 **)this + 1),
                    v13,
                    &v31);
            v12 = 0LL;
            Handle = v18;
            if ( v18 )
              break;
            Handle = v31;
          }
          if ( Handle )
          {
            if ( Handle == 18 )
              goto LABEL_46;
            if ( Handle != 3 && !v6 )
              v6 = Handle;
          }
        }
        if ( Handle != 18 && Handle != 3 )
        {
          Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *, __int64))this + 8))(
                     *((_QWORD *)this + 6),
                     v33[0],
                     v13,
                     v12);
          v12 = 0LL;
        }
LABEL_46:
        if ( Handle )
          goto LABEL_47;
        v5 = v12;
      }
    }
  }
LABEL_87:
  AutoPtrRtlHeap<_WIN32_FIND_DATAW>::~AutoPtrRtlHeap<_WIN32_FIND_DATAW>(&P);
  anonymous_namespace_::FindFileHandle::_FindFileHandle();
  return Handle;
}
