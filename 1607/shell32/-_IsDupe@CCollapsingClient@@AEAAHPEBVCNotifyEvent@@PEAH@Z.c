/*
 * XREFs of ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800E45E0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800731B0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_IsDupe(CCollapsingClient *this, const struct _ITEMIDLIST_RELATIVE **a2, int *a3)
{
  int *v3; // rbx
  _DWORD *v4; // rax
  int v6; // r15d
  __int64 v7; // r13
  const struct _ITEMIDLIST_RELATIVE **v8; // r14
  const struct _ITEMIDLIST_RELATIVE *v9; // rbp
  const struct _ITEMIDLIST_RELATIVE *v10; // rsi
  int v11; // eax
  __int64 v12; // rdi
  int v13; // ebx
  __int64 v14; // rbx
  int v15; // r11d
  const struct _ITEMIDLIST_RELATIVE *v16; // rdx
  unsigned int v17; // r10d
  unsigned __int16 v18; // ax
  int v19; // r8d
  const struct _ITEMIDLIST_RELATIVE *v20; // rdx
  int v21; // r9d
  unsigned __int16 v22; // cx
  int v23; // eax
  int v24; // eax
  const struct _ITEMIDLIST_RELATIVE *v26; // r11
  const struct _ITEMIDLIST_RELATIVE *v27; // rbx
  const struct _ITEMIDLIST_RELATIVE *v28; // rcx
  unsigned int *v29; // rdx
  int v30; // eax
  unsigned int v31; // r11d
  unsigned int v32; // edi
  unsigned int *v33; // rdx
  const void *v34; // r11
  unsigned int v35; // [rsp+30h] [rbp-68h]
  CCollapsingClient *v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+48h] [rbp-50h] BYREF
  __int64 v39; // [rsp+50h] [rbp-48h] BYREF

  *a3 = -1;
  v3 = a3;
  v4 = (_DWORD *)*((_QWORD *)this + 7);
  v37 = this;
  v35 = 0;
  if ( v4 )
    v6 = *v4 - 1;
  else
    v6 = -1;
  v7 = 8LL * v6;
  while ( v6 >= 0 )
  {
    v8 = *(const struct _ITEMIDLIST_RELATIVE ***)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + v7);
    if ( a2 == v8 )
    {
      v24 = 1;
      *v3 = v6;
      v35 = 1;
    }
    else
    {
      if ( (*(_DWORD *)a2 & 0x6B81F) == 0 || (*(_DWORD *)v8 & 0x7FFFFFFF) != (*(_DWORD *)a2 & 0x7FFFFFFF) )
        goto LABEL_29;
      v9 = a2[1];
      v10 = v8[1];
      if ( v9 && v10 )
      {
        if ( (*(_DWORD *)a2 & 0xC0581E0) != 0 )
        {
          ILGetSizeAndDepth(a2[1], 0LL);
          v30 = ILGetSizeAndDepth(v10, v29);
          if ( v31 != v30 || memcmp_0(v9, v10, v31) )
            goto LABEL_29;
        }
        else
        {
          v39 = 0LL;
          v11 = STORAGE_SHGetDesktopFolderWorker(&v39);
          v12 = v39;
          v13 = v11;
          if ( v11 >= 0 )
          {
            v14 = 0x10000000LL;
            if ( v9 == v10 )
            {
              v13 = 0;
            }
            else
            {
              v15 = 0;
              v16 = v9;
              v17 = 2;
              do
              {
                v18 = *(_WORD *)v16;
                if ( !*(_WORD *)v16 )
                  break;
                ++v15;
                v17 += v18;
                v16 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v16 + v18);
              }
              while ( v16 );
              v19 = 0;
              v20 = v10;
              v21 = 2;
              do
              {
                v22 = *(_WORD *)v20;
                if ( !*(_WORD *)v20 )
                  break;
                ++v19;
                v21 += v22;
                v20 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v20 + v22);
              }
              while ( v20 );
              if ( v17 == v21 && v15 == v19 && !memcmp_0(v9, v10, v17) )
              {
                v13 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
                       v12,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v38) < 0 )
                  v14 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                v23 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v12 + 56LL))(
                        v12,
                        v14,
                        v9,
                        v10);
                v12 = v39;
                v13 = v23;
              }
            }
          }
          if ( v12 )
          {
            v39 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v13 )
          {
LABEL_28:
            v3 = a3;
LABEL_29:
            if ( (((*(_DWORD *)a2 & 0x2381F) != 0) & !_bittest((const signed __int32 *)a2, 0x1Au)) != 0
              && *(_DWORD *)v8 == 4096
              && (unsigned int)ILIsParentIncludingHidden(v8[1], a2[1]) )
            {
              v24 = 1;
              *v3 = -1;
              v35 = 1;
            }
            else
            {
              v24 = v35;
            }
            goto LABEL_32;
          }
        }
      }
      else if ( v9 != v10 )
      {
        goto LABEL_29;
      }
      v26 = a2[2];
      v27 = v8[2];
      if ( v26 && v27 )
      {
        v28 = a2[2];
        if ( (*(_DWORD *)v8 & 0xC0581E0) != 0 )
        {
          v32 = ILGetSizeAndDepth(v28, 0LL);
          if ( v32 != (unsigned int)ILGetSizeAndDepth(v27, v33) || memcmp_0(v34, v27, v32) )
            goto LABEL_28;
        }
        else if ( !ILIsEqual((LPCITEMIDLIST)v28, (LPCITEMIDLIST)v8[2]) )
        {
          goto LABEL_28;
        }
      }
      else if ( v26 != v27 )
      {
        goto LABEL_28;
      }
      v3 = a3;
      v24 = 1;
      v35 = 1;
      *a3 = v6;
    }
LABEL_32:
    this = v37;
    --v6;
    v7 -= 8LL;
    if ( v24 )
      return v35;
  }
  return v35;
}
