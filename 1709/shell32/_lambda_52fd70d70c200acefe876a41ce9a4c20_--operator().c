/*
 * XREFs of _lambda_52fd70d70c200acefe876a41ce9a4c20_::operator() @ 0x180058E94
 * Callers:
 *     ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x18005DC10 (-GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005DD5C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_52fd70d70c200acefe876a41ce9a4c20_::operator()(__int64 a1)
{
  CListViewHost *v1; // rdi
  __int64 v2; // r12
  int Item; // ebx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, LPVOID *); // rcx
  unsigned int v5; // edi
  CListViewHost *v6; // rax
  int WorkAreasWithDPI; // ebx
  struct tagLVWORKAREAWITHDPI *v8; // r15
  void *v9; // rsi
  int v10; // ebx
  int v11; // r12d
  unsigned __int64 v12; // rsi
  POINT v13; // rax
  LONG *v14; // r14
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IItem **); // rcx
  int v16; // eax
  struct IItem *v17; // rcx
  void *v18; // rbx
  HANDLE v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  HANDLE ProcessHeap; // rax
  LONG v24; // r9d
  int v25; // r9d
  LONG v26; // r8d
  int v27; // r8d
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-39h]
  int v30; // [rsp+3Ch] [rbp-1Dh]
  struct tagLVWORKAREAWITHDPI *v32; // [rsp+50h] [rbp-9h] BYREF
  char v33; // [rsp+58h] [rbp-1h]
  CListViewHost *v34; // [rsp+60h] [rbp+7h]
  struct IItem *v35; // [rsp+68h] [rbp+Fh] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp+17h] BYREF
  POINT pt; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v38; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = *(CListViewHost **)a1;
  v35 = 0LL;
  pt = 0LL;
  v2 = a1;
  Item = CListViewHost::_GetItem(v1, **(_DWORD **)(a1 + 8), &v35);
  if ( Item < 0 )
    goto LABEL_39;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)v1 + 111);
  lpMem = 0LL;
  Item = (**v4)(v4, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &lpMem);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(LPVOID, struct IItem *, POINT *))(*(_QWORD *)lpMem + 48LL))(lpMem, v35, &pt);
  if ( lpMem )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 16LL))(lpMem);
  if ( Item < 0 )
LABEL_39:
    pt = 0LL;
  if ( v35 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v35 + 16LL))(v35);
  v5 = -2147024875;
  if ( Item == -2147024875 )
    return v5;
  if ( Item >= 0 )
  {
    v6 = *(CListViewHost **)v2;
    v38 = 0LL;
    v35 = 0LL;
    lpMem = 0LL;
    v32 = 0LL;
    v34 = v6;
    v33 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, (unsigned __int64 *)&v35, &v32);
    if ( v33 )
    {
      v8 = v32;
      v9 = lpMem;
      if ( v32 != lpMem )
      {
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v9);
        }
        lpMem = v8;
      }
    }
    if ( WorkAreasWithDPI == -2147024875 )
    {
      CZeroInitNew::operator delete(lpMem);
LABEL_36:
      v21 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return v5;
    }
    if ( WorkAreasWithDPI < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE9E,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        v29);
      CZeroInitNew::operator delete(lpMem);
LABEL_32:
      if ( WorkAreasWithDPI != -2147024875 )
      {
        if ( WorkAreasWithDPI < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x701,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI,
            v29);
          v5 = WorkAreasWithDPI;
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 24LL))(
                  v38,
                  **(_QWORD **)(v2 + 16),
                  *(_QWORD *)(v2 + 24));
          v5 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x702,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v20,
              v29);
          else
            v5 = 0;
        }
      }
      goto LABEL_36;
    }
    v10 = 0;
    v11 = 0;
    v12 = 0LL;
    v30 = 0;
    if ( v35 )
    {
      v13 = pt;
      v14 = (LONG *)((char *)lpMem + 4);
      while ( !PtInRect((const RECT *)(v14 - 1), v13) )
      {
        v13 = pt;
        v24 = *(v14 - 1);
        if ( pt.x < v24 || (v24 = v14[1], pt.x > v24) )
          v25 = v24 - pt.x;
        else
          v25 = 0;
        v26 = *v14;
        if ( pt.y < *v14 || (v26 = v14[2], pt.y > v26) )
          v27 = v26 - pt.y;
        else
          v27 = 0;
        if ( !v12 || v25 * v25 + v27 * v27 < v30 * v30 + v10 * v10 )
        {
          v10 = v25;
          v11 = v12;
          v30 = v27;
        }
        ++v12;
        v14 += 5;
        if ( v12 >= (unsigned __int64)v35 )
          goto LABEL_55;
      }
    }
    else
    {
LABEL_55:
      LODWORD(v12) = v11;
    }
    v38 = 0LL;
    v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IItem **))*((_QWORD *)v34 + 111);
    if ( !v15 )
    {
      WorkAreasWithDPI = -2147024875;
      goto LABEL_57;
    }
    v35 = 0LL;
    v16 = (**v15)(v15, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v35);
    WorkAreasWithDPI = v16;
    if ( v16 < 0 )
    {
      v28 = 3732LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v35 + 32LL))(
              v35,
              (unsigned int)v12,
              &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
              &v38);
      WorkAreasWithDPI = v16;
      if ( v16 >= 0 )
      {
        v17 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        WorkAreasWithDPI = 0;
LABEL_27:
        if ( WorkAreasWithDPI >= 0 )
        {
          v18 = lpMem;
          if ( lpMem )
          {
            v19 = GetProcessHeap();
            HeapFree(v19, 0, v18);
          }
          WorkAreasWithDPI = 0;
          goto LABEL_31;
        }
LABEL_57:
        CZeroInitNew::operator delete(lpMem);
LABEL_31:
        v2 = a1;
        goto LABEL_32;
      }
      v28 = 3734LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v16,
      v29);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x6FD,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Item,
    v29);
  return (unsigned int)Item;
}
