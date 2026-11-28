/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1804B0CFC
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1804B116C (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1804B0670 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x1804B0738 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1804B07B4 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1804B08FC (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1804B0A10 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1804B0C04 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int v4; // r12d
  int v6; // r15d
  int v7; // r14d
  unsigned int appended; // edi
  int v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int Handle; // eax
  Common::DirectoryTreeWalker *v15; // rcx
  __int64 v16; // r9
  void **v17; // rax
  void **v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax
  void *v21; // r15
  struct _WIN32_FIND_DATAW *v22; // r12
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  void *lpMem; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h]
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  void *v39[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v40; // [rsp+80h] [rbp-80h] BYREF

  v39[1] = *((void **)this + 9);
  v3 = 0LL;
  v4 = a3;
  v39[2] = *((void **)this + 6);
  v33 = a3;
  v6 = 0;
  v39[0] = 0LL;
  v7 = 0;
  lpMem = 0LL;
  appended = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( !appended )
  {
    *((_DWORD *)this + 8) = v4;
    v9 = v4 & 3;
    if ( v9 == 2 )
    {
      v10 = *((_QWORD *)this + 9);
      v11 = *((_QWORD *)this + 6);
      v12 = *((_QWORD *)this + 1);
      v36 = 0LL;
      v37 = v10;
      v13 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
      v38 = v11;
      appended = v13(v11, v12, &v36, &v40);
      if ( appended - 2 > 1 )
      {
        if ( appended
          || (appended = Common::DirectoryTreeWalker::Visit(
                           this,
                           *((_QWORD *)this + 2),
                           *((unsigned __int16 **)this + 1),
                           &v40,
                           &v32)) != 0 )
        {
LABEL_25:
          anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
          goto LABEL_81;
        }
        if ( v32 )
          v7 = v32;
      }
      anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
    }
    Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v39, (struct _WIN32_FIND_DATAW **)&lpMem);
    v3 = (struct _WIN32_FIND_DATAW *)lpMem;
    v16 = 0LL;
    appended = Handle;
    if ( !Handle )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v6 )
            goto LABEL_42;
          if ( Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v15, v3) )
            break;
          v20 = Common::DirectoryTreeWalker::Visit(
                  this,
                  *((_QWORD *)this + 2),
                  *((unsigned __int16 **)this + 1),
                  v3,
                  &v34);
          v16 = 0LL;
          appended = v20;
          if ( v20 )
            goto LABEL_81;
          appended = v34;
LABEL_37:
          if ( appended )
          {
            if ( appended == 18 )
              goto LABEL_45;
            if ( appended != 3 && !v7 )
              v7 = appended;
          }
LABEL_42:
          if ( appended != 18 && appended != 3 )
          {
            appended = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *, __int64))this + 8))(
                         *((_QWORD *)this + 6),
                         v39[0],
                         v3,
                         v16);
            v16 = 0LL;
          }
LABEL_45:
          if ( appended )
            goto LABEL_46;
          v6 = v16;
        }
        if ( v3->cFileName[0] == 46
          && (v3->cFileName[1] == (_WORD)v16 || v3->cFileName[1] == 46 && v3->cFileName[2] == (_WORD)v16) )
        {
          goto LABEL_37;
        }
        appended = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v3->cFileName);
        if ( appended )
          break;
        if ( (v4 & 2) != 0 )
        {
          appended = Common::DirectoryTreeWalker::Visit(
                       this,
                       *((_QWORD *)this + 2),
                       *((unsigned __int16 **)this + 1),
                       v3,
                       &v32);
          if ( appended )
            break;
          if ( v32 && v32 != 3 && !v7 )
            v7 = v32;
        }
        v17 = (void **)DirectUI::HAllocAndZero((DirectUI *)0x18);
        v18 = v17;
        if ( v17 )
        {
          *v17 = *(void **)this;
          v17[1] = v39[0];
          v17[2] = v3;
        }
        else
        {
          v18 = 0LL;
        }
        if ( v18 )
          *(_QWORD *)this = v18;
        appended = v18 == 0LL ? 0xE : 0;
        if ( !v18 )
          break;
        lpMem = 0LL;
        v39[0] = 0LL;
        v19 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v39, (struct _WIN32_FIND_DATAW **)&lpMem);
        v3 = (struct _WIN32_FIND_DATAW *)lpMem;
        appended = v19;
        if ( v19 == 2 )
        {
          appended = 18;
LABEL_46:
          CZeroInitNew::operator delete(v3);
          v3 = 0LL;
          anonymous_namespace_::FindFileHandle::Close((__int64)v39);
          if ( appended != 18 && appended != 3 )
            break;
          v21 = *(void **)this;
          if ( !*(_QWORD *)this && v9 )
          {
LABEL_76:
            if ( v7 )
            {
              appended = v7;
            }
            else if ( appended == 18 || appended == 3 )
            {
              appended = 0;
            }
            break;
          }
          v22 = 0LL;
          if ( v21 )
          {
            v22 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v21 + 2);
          }
          else
          {
            v23 = *((_QWORD *)this + 9);
            v24 = *((_QWORD *)this + 1);
            v36 = 0LL;
            v25 = *((_QWORD *)this + 6);
            v37 = v23;
            v26 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
            v38 = v25;
            appended = v26(v25, v24, &v36, &v40);
            if ( appended - 2 > 1 )
            {
              if ( appended )
                goto LABEL_25;
              v22 = &v40;
            }
            anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
          }
          if ( appended - 2 <= 1 )
          {
            appended = 0;
          }
          else
          {
            if ( (v33 & 2) != 0 )
            {
              appended = 0;
              goto LABEL_66;
            }
            appended = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         v22,
                         &v35);
            if ( appended )
              break;
            appended = v35;
          }
          if ( appended && appended != 3 && !v7 )
            v7 = appended;
LABEL_66:
          if ( !v21 )
            goto LABEL_76;
          v27 = *(_QWORD **)this;
          v3 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
          v39[0] = *(void **)(*(_QWORD *)this + 8LL);
          *(_QWORD *)this = *v27;
          CZeroInitNew::operator delete(v27);
          v28 = *((_QWORD *)this + 2) - 1LL;
          if ( *((_QWORD *)this + 2) == 1LL )
          {
            v16 = 0LL;
          }
          else
          {
            v29 = *((_QWORD *)this + 1);
            v16 = 0LL;
            v15 = (Common::DirectoryTreeWalker *)(v29 + 2 * v28);
            while ( *(_WORD *)v15 != 92 )
            {
              v15 = (Common::DirectoryTreeWalker *)((char *)v15 - 2);
              if ( !--v28 )
                goto LABEL_74;
            }
            *(_WORD *)(v29 + 2 * v28) = 0;
          }
LABEL_74:
          LOBYTE(v4) = v33;
          v6 = 1;
          *((_QWORD *)this + 2) = v28;
        }
        else
        {
          v16 = 0LL;
          if ( v19 )
          {
            if ( v19 != 3 )
              break;
            goto LABEL_37;
          }
        }
      }
    }
  }
LABEL_81:
  CZeroInitNew::operator delete(v3);
  anonymous_namespace_::FindFileHandle::Close((__int64)v39);
  return appended;
}
