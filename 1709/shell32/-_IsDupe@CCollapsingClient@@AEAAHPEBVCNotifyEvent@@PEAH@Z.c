/*
 * XREFs of ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180034C00
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18002CAEC (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_IsDupe(CCollapsingClient *this, const struct _ITEMIDLIST_ABSOLUTE **a2, int *a3)
{
  unsigned int v3; // r13d
  int *v4; // rax
  int *v6; // r11
  CCollapsingClient *v7; // rdx
  int v8; // ecx
  int v9; // esi
  __int64 v10; // r8
  const struct _ITEMIDLIST_ABSOLUTE **v11; // r12
  const struct _ITEMIDLIST_RELATIVE *v12; // r15
  const struct _ITEMIDLIST_RELATIVE *v13; // rbp
  int v14; // eax
  __int64 v15; // rdi
  int v16; // ebx
  __int64 v17; // rbx
  int v18; // r10d
  const struct _ITEMIDLIST_RELATIVE *v19; // rdx
  unsigned int v20; // r11d
  unsigned __int16 v21; // ax
  int v22; // r8d
  const struct _ITEMIDLIST_RELATIVE *v23; // rdx
  int v24; // r9d
  unsigned __int16 v25; // cx
  int v26; // eax
  const struct _ITEMIDLIST_RELATIVE *v28; // r11
  const struct _ITEMIDLIST_RELATIVE *v29; // rbx
  int v30; // eax
  unsigned int *v31; // rdx
  int v32; // eax
  unsigned int v33; // r11d
  const struct _ITEMIDLIST_RELATIVE *v34; // rcx
  unsigned int v35; // edi
  unsigned int *v36; // rdx
  const void *v37; // r11
  __int64 v38; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+48h] [rbp-50h] BYREF
  __int64 v42; // [rsp+50h] [rbp-48h] BYREF

  *a3 = -1;
  v3 = 0;
  v4 = (int *)*((_QWORD *)this + 7);
  v6 = a3;
  v7 = this;
  if ( v4 )
    v8 = *v4;
  else
    v8 = 0;
  v9 = v8 - 1;
  v10 = 8LL * (v8 - 1);
  v38 = v10;
  while ( v9 >= 0 )
  {
    v11 = *(const struct _ITEMIDLIST_ABSOLUTE ***)(v10 + *(_QWORD *)(*((_QWORD *)v7 + 7) + 8LL));
    if ( a2 == v11 )
    {
      *v6 = v9;
      v3 = 1;
      goto LABEL_30;
    }
    if ( (*(_DWORD *)a2 & 0x6B81F) == 0 || (*(_DWORD *)v11 & 0x7FFFFFFF) != (*(_DWORD *)a2 & 0x7FFFFFFF) )
    {
LABEL_26:
      if ( (((*(_DWORD *)a2 & 0x2381F) != 0) & !_bittest((const signed __int32 *)a2, 0x1Au)) != 0
        && *(_DWORD *)v11 == 4096 )
      {
        v30 = ILIsParentIncludingHidden(v11[1], a2[1]);
        v6 = a3;
        v10 = v38;
        v7 = this;
        if ( v30 )
        {
          *a3 = -1;
          v3 = 1;
        }
        goto LABEL_30;
      }
      v6 = a3;
      v10 = v38;
      goto LABEL_29;
    }
    v12 = a2[1];
    v13 = v11[1];
    if ( v12 && v13 )
    {
      if ( (*(_DWORD *)a2 & 0xC0581E0) != 0 )
      {
        ILGetSizeAndDepth(a2[1], 0LL);
        v32 = ILGetSizeAndDepth(v13, v31);
        if ( v33 != v32 || memcmp_0(v12, v13, v33) )
          goto LABEL_26;
      }
      else
      {
        v42 = 0LL;
        v14 = STORAGE_SHGetDesktopFolderWorker(&v42);
        v15 = v42;
        v16 = v14;
        if ( v14 >= 0 )
        {
          v17 = 0x10000000LL;
          if ( v12 == v13 )
          {
            v16 = 0;
          }
          else
          {
            v18 = 0;
            v19 = v12;
            v20 = 2;
            do
            {
              v21 = *(_WORD *)v19;
              if ( !*(_WORD *)v19 )
                break;
              ++v18;
              v20 += v21;
              v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + v21);
            }
            while ( v19 );
            v22 = 0;
            v23 = v13;
            v24 = 2;
            do
            {
              v25 = *(_WORD *)v23;
              if ( !*(_WORD *)v23 )
                break;
              ++v22;
              v24 += v25;
              v23 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + v25);
            }
            while ( v23 );
            if ( v20 == v24 && v18 == v22 && !memcmp_0(v12, v13, v20) )
            {
              v16 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                     v15,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v41) < 0 )
                v17 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
              v26 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v15 + 56LL))(
                      v15,
                      v17,
                      v12,
                      v13);
              v15 = v42;
              v16 = v26;
            }
          }
        }
        if ( v15 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v16 )
          goto LABEL_26;
      }
      v10 = v38;
    }
    else if ( v12 != v13 )
    {
      goto LABEL_26;
    }
    v28 = a2[2];
    v29 = v11[2];
    if ( v28 && v29 )
    {
      v34 = a2[2];
      if ( (*(_DWORD *)v11 & 0xC0581E0) != 0 )
      {
        v35 = ILGetSizeAndDepth(v34, 0LL);
        if ( v35 != (unsigned int)ILGetSizeAndDepth(v29, v36) || memcmp_0(v37, v29, v35) )
          goto LABEL_26;
      }
      else if ( !ILIsEqual((LPCITEMIDLIST)v34, (LPCITEMIDLIST)v11[2]) )
      {
        goto LABEL_26;
      }
      v10 = v38;
    }
    else if ( v28 != v29 )
    {
      goto LABEL_26;
    }
    v6 = a3;
    v3 = 1;
    *a3 = v9;
LABEL_29:
    v7 = this;
LABEL_30:
    v10 -= 8LL;
    --v9;
    v38 = v10;
    if ( v3 )
      return v3;
  }
  return v3;
}
