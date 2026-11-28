/*
 * XREFs of ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800FCDF0
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800FCC18 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall CCollapsingClient::_IsDupe(CCollapsingClient *this, const struct CNotifyEvent *a2, int *a3)
{
  int *v3; // rbx
  int *v4; // rax
  CCollapsingClient *v6; // rdx
  int v7; // ecx
  int v8; // ebp
  __int64 v9; // r8
  __int64 v10; // r12
  void *v11; // r15
  void *v12; // r14
  int v13; // eax
  __int64 v14; // rsi
  int v15; // edi
  int v16; // r11d
  unsigned __int16 *v17; // rdx
  unsigned int v18; // r10d
  unsigned __int16 v19; // ax
  int v20; // r8d
  unsigned __int16 *v21; // rdx
  int v22; // r9d
  unsigned __int16 v23; // cx
  __int64 v24; // rdi
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  const void *v29; // rbx
  const void *v30; // rdi
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // rdx
  const ITEMIDLIST *v34; // rcx
  unsigned int v35; // esi
  __int64 v36; // rdx
  unsigned int SecuritySet; // [rsp+20h] [rbp-78h]
  __int64 v38; // [rsp+28h] [rbp-70h]
  __int64 v41; // [rsp+48h] [rbp-50h] BYREF
  __int64 v42; // [rsp+50h] [rbp-48h] BYREF

  *a3 = -1;
  v3 = a3;
  v4 = (int *)*((_QWORD *)this + 7);
  v6 = this;
  SecuritySet = 0;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 8LL * (v7 - 1);
  v38 = v9;
  while ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(v9 + *(_QWORD *)(*((_QWORD *)v6 + 7) + 8LL));
    if ( a2 == (const struct CNotifyEvent *)v10 )
    {
      v27 = 1;
      *v3 = v8;
      SecuritySet = 1;
      goto LABEL_33;
    }
    if ( (*(_DWORD *)a2 & 0x6B81F) == 0 || (*(_DWORD *)v10 & 0x7FFFFFFF) != (*(_DWORD *)a2 & 0x7FFFFFFF) )
      goto LABEL_29;
    v11 = (void *)*((_QWORD *)a2 + 1);
    v12 = *(void **)(v10 + 8);
    if ( v11 && v12 )
    {
      if ( (*(_DWORD *)a2 & 0xC0581E0) != 0 )
      {
        v32 = ILGetSizeAndDepth(*((_QWORD *)a2 + 1), 0LL);
        if ( v32 != (unsigned int)ILGetSizeAndDepth(v12, v33) )
          goto LABEL_28;
        v26 = memcmp_0(v11, v12, v32) == 0;
      }
      else
      {
        v42 = 0LL;
        v13 = STORAGE_SHGetDesktopFolderWorker(&v42);
        v14 = v42;
        v15 = v13;
        if ( v13 >= 0 )
        {
          if ( v11 == v12 )
          {
            v15 = 0;
          }
          else
          {
            v16 = 0;
            v17 = (unsigned __int16 *)v11;
            v18 = 2;
            do
            {
              v19 = *v17;
              if ( !*v17 )
                break;
              ++v16;
              v18 += v19;
              v17 = (unsigned __int16 *)((char *)v17 + v19);
            }
            while ( v17 );
            v20 = 0;
            v21 = (unsigned __int16 *)v12;
            v22 = 2;
            do
            {
              v23 = *v21;
              if ( !*v21 )
                break;
              ++v20;
              v22 += v23;
              v21 = (unsigned __int16 *)((char *)v21 + v23);
            }
            while ( v21 );
            if ( v18 == v22 && v16 == v20 && !memcmp_0(v11, v12, v18) )
            {
              v15 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                     v14,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v41) < 0 )
              {
                v24 = 0LL;
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                v24 = 0x10000000LL;
              }
              v25 = (*(__int64 (__fastcall **)(__int64, __int64, void *, void *))(*(_QWORD *)v14 + 56LL))(
                      v14,
                      v24,
                      v11,
                      v12);
              v14 = v42;
              v15 = v25;
            }
          }
        }
        if ( v14 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        v26 = v15 == 0;
      }
      if ( !v26 )
        goto LABEL_28;
      v9 = v38;
    }
    else if ( v11 != v12 )
    {
      goto LABEL_29;
    }
    v29 = (const void *)*((_QWORD *)a2 + 2);
    v30 = *(const void **)(v10 + 16);
    if ( v29 && v30 )
    {
      v34 = (const ITEMIDLIST *)*((_QWORD *)a2 + 2);
      if ( (*(_DWORD *)v10 & 0xC0581E0) != 0 )
      {
        v35 = ILGetSizeAndDepth(v34, 0LL);
        if ( v35 != (unsigned int)ILGetSizeAndDepth(v30, v36) || memcmp_0(v29, v30, v35) )
        {
LABEL_28:
          v3 = a3;
LABEL_29:
          if ( (((*(_DWORD *)a2 & 0x2381F) != 0) & !_bittest((const signed __int32 *)a2, 0x1Au)) != 0
            && *(_DWORD *)v10 == 4096 )
          {
            v31 = ILIsParentIncludingHidden(
                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v10 + 8),
                    *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 1));
            v9 = v38;
            v6 = this;
            if ( v31 )
            {
              *v3 = -1;
              SecuritySet = 1;
            }
            v27 = SecuritySet;
            goto LABEL_33;
          }
          v27 = SecuritySet;
          v9 = v38;
          goto LABEL_32;
        }
      }
      else if ( !ILIsEqual(v34, *(LPCITEMIDLIST *)(v10 + 16)) )
      {
        goto LABEL_28;
      }
      v9 = v38;
    }
    else if ( v29 != v30 )
    {
      goto LABEL_28;
    }
    v3 = a3;
    v27 = 1;
    SecuritySet = 1;
    *a3 = v8;
LABEL_32:
    v6 = this;
LABEL_33:
    v9 -= 8LL;
    --v8;
    v38 = v9;
    if ( v27 )
      return SecuritySet;
  }
  return SecuritySet;
}
