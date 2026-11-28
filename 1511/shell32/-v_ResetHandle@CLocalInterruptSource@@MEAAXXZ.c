/*
 * XREFs of ?v_ResetHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800FE220
 * Callers:
 *     ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x180104820 (-Reset@CFSInterruptSource@@UEAAJH@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CLocalInterruptSource::v_ResetHandle(CLocalInterruptSource *this)
{
  unsigned int *v1; // r14
  int v3; // esi
  DWORD dwNotifyFilter; // r15d
  unsigned __int64 v5; // rcx
  WCHAR *v6; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  WCHAR v9; // cx
  bool v10; // zf
  DWORD v11; // eax
  int v12; // esi
  const void *v13; // r12
  void *v14; // r14
  unsigned __int16 *v15; // rdx
  int v16; // r8d
  unsigned __int16 v17; // cx
  __int64 v18; // r15
  unsigned __int16 *v19; // rdx
  unsigned int v20; // edi
  unsigned __int16 v21; // cx
  ITEMIDLIST *v22; // rax
  LPITEMIDLIST v23; // rsi
  struct _DSA *v24; // rcx
  const WCHAR *ItemPtr; // rax
  const ITEMIDLIST *v26; // rsi
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rdi
  ITEMIDLIST *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  const ITEMIDLIST *v32; // rcx
  int v34; // [rsp+40h] [rbp-C0h]
  char *v35; // [rsp+48h] [rbp-B8h]
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  struct IBindCtx *v37; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int pitem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz2[262]; // [rsp+64h] [rbp-9Ch] BYREF
  LPCITEMIDLIST pidl2; // [rsp+270h] [rbp+170h]
  struct _WIN32_FIND_DATAW v41; // [rsp+280h] [rbp+180h] BYREF

  v1 = (unsigned int *)((char *)this + 168);
  v35 = (char *)this + 168;
  v34 = 0;
  v3 = 0;
  dwNotifyFilter = 2;
  while ( 1 )
  {
    if ( !*((_WORD *)v1 + 6) )
    {
      v3 = 1;
      v34 = 1;
      goto LABEL_41;
    }
    memset_0(&pitem, 0, 0x218uLL);
    v5 = ((unsigned __int64)v1[2] >> 1) + 1;
    pitem = v1[1];
    if ( v5 > 0x104 )
    {
      v5 = 260LL;
    }
    else if ( v5 - 1 > 0x7FFFFFFE )
    {
      if ( v5 )
        psz2[0] = 0;
      goto LABEL_12;
    }
    v6 = psz2;
    v7 = 2147483646 - v5;
    v8 = v5;
    while ( v7 + v8 )
    {
      v9 = *(WCHAR *)((char *)v6 + (char *)(v1 + 3) - (char *)psz2);
      if ( !v9 )
        break;
      *v6++ = v9;
      if ( !--v8 )
        goto LABEL_9;
    }
    if ( !v8 )
LABEL_9:
      --v6;
    *v6 = 0;
LABEL_12:
    v10 = *((_QWORD *)this + 282) == 0LL;
    pidl2 = 0LL;
    if ( v10 )
      goto LABEL_41;
    memset_0(&v41, 0, sizeof(v41));
    v11 = 0;
    if ( *((_DWORD *)this + 38) )
      v11 = 16;
    v41.dwFileAttributes = v11;
    if ( (int)_CreateFileSysBindCtx(0LL, &v41, &v37) < 0 )
      goto LABEL_41;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IBindCtx *, WCHAR *, _QWORD, void **, _QWORD))(**((_QWORD **)this + 282) + 24LL))(
            *((_QWORD *)this + 282),
            0LL,
            v37,
            psz2,
            0LL,
            &Src,
            0LL);
    if ( v12 >= 0 )
    {
      v13 = (const void *)*((_QWORD *)this + 3);
      v14 = Src;
      if ( v13 )
      {
        if ( Src )
        {
          v15 = (unsigned __int16 *)*((_QWORD *)this + 3);
          v16 = 2;
          do
          {
            v17 = *v15;
            if ( !*v15 )
              break;
            v16 += v17;
            v15 = (unsigned __int16 *)((char *)v15 + v17);
          }
          while ( v15 );
          v18 = (unsigned int)(v16 - 2);
          v19 = (unsigned __int16 *)Src;
          v20 = 2;
          do
          {
            v21 = *v19;
            if ( !*v19 )
              break;
            v20 += v21;
            v19 = (unsigned __int16 *)((char *)v19 + v21);
          }
          while ( v19 );
          v22 = (ITEMIDLIST *)CoTaskMemAlloc(v20 + (unsigned int)v18);
          v23 = v22;
          if ( v22 )
          {
            memset_0(v22, 0, v20 + (unsigned int)v18);
            memcpy_0(v23, v13, (unsigned int)v18);
            memcpy_0((char *)v23 + v18, v14, v20);
          }
          dwNotifyFilter = 2;
        }
        else
        {
          v23 = ILClone(*((LPCITEMIDLIST *)this + 3));
        }
LABEL_28:
        v14 = Src;
        pidl2 = v23;
        if ( v23 )
        {
          v12 = 0;
LABEL_30:
          CoTaskMemFree(v14);
          v1 = (unsigned int *)v35;
          goto LABEL_31;
        }
      }
      else
      {
        if ( Src )
        {
          v23 = ILClone((LPCITEMIDLIST)Src);
          goto LABEL_28;
        }
        pidl2 = 0LL;
      }
      v12 = -2147024882;
      goto LABEL_30;
    }
LABEL_31:
    ((void (__fastcall *)(struct IBindCtx *))v37->lpVtbl->Release)(v37);
    if ( v12 >= 0 )
    {
      v24 = (struct _DSA *)*((_QWORD *)this + 277);
      if ( *(int *)v24 > 0 )
      {
        ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v24, *(_DWORD *)v24 - 1);
        if ( ItemPtr )
        {
          if ( *(_DWORD *)ItemPtr == pitem && !StrCmpW(ItemPtr + 2, psz2) )
            goto LABEL_48;
        }
      }
      v26 = pidl2;
      v27 = 0LL;
      v28 = *((_QWORD *)this + 16);
      while ( v27 < v28 )
      {
        v31 = *(_QWORD *)(*((_QWORD *)this + 15) + 8 * v27);
        if ( *(int *)(v31 + 16) > 0 )
        {
          v10 = *(_DWORD *)(v31 + 32) == 0;
          v32 = *(const ITEMIDLIST **)(v31 + 24);
          if ( v10 ? ILIsEqual(v32, v26) : ILIsParent(v32, v26, 0) )
            goto LABEL_48;
        }
        ++v27;
      }
      if ( DSA_InsertItem(*((HDSA *)this + 277), 0x7FFFFFFF, &pitem) == -1 )
      {
LABEL_48:
        v29 = (ITEMIDLIST *)pidl2;
      }
      else
      {
        v29 = 0LL;
        pidl2 = 0LL;
      }
      CoTaskMemFree(v29);
    }
    v3 = v34;
LABEL_41:
    v30 = *v1;
    if ( !(_DWORD)v30 )
      break;
    v1 = (unsigned int *)((char *)v1 + v30);
    v35 = (char *)v1;
  }
  ResetEvent(*((HANDLE *)this + 7));
  *((_DWORD *)this + 566) = 0;
  if ( !v3 )
  {
    if ( !*((_DWORD *)this + 38) )
      dwNotifyFilter = 21;
    if ( ReadDirectoryChangesW(
           *((HANDLE *)this + 20),
           (char *)this + 168,
           0x800u,
           *((_DWORD *)this + 13),
           dwNotifyFilter,
           0LL,
           (LPOVERLAPPED)((char *)this + 2224),
           0LL) )
    {
      *((_DWORD *)this + 566) = 1;
      return;
    }
    *((_DWORD *)this + 20) = GetLastError();
  }
  CFSInterruptSource::_ResetSource(this, 1LL);
}
