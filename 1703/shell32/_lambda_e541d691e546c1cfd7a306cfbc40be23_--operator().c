/*
 * XREFs of _lambda_e541d691e546c1cfd7a306cfbc40be23_::operator() @ 0x1800C6244
 * Callers:
 *     ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x1800CB390 (-GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e541d691e546c1cfd7a306cfbc40be23_::operator()(__int64 a1)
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
  struct IItem *v10; // r12
  int v11; // r15d
  unsigned __int64 v12; // rsi
  LONG *v13; // rbx
  POINT v14; // rax
  int v15; // r13d
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct IItem **); // rcx
  int v17; // eax
  struct IItem *v18; // rcx
  void *v19; // rbx
  HANDLE v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  HANDLE ProcessHeap; // rax
  LONG v25; // r9d
  int v26; // r9d
  LONG v27; // r10d
  int v28; // r10d
  __int64 v29; // rdx
  struct tagLVWORKAREAWITHDPI *v31; // [rsp+50h] [rbp-11h] BYREF
  char v32; // [rsp+58h] [rbp-9h]
  CListViewHost *v33; // [rsp+60h] [rbp-1h]
  struct IItem *v34; // [rsp+68h] [rbp+7h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp+Fh] BYREF
  POINT pt; // [rsp+78h] [rbp+17h] BYREF
  __int64 v37; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = *(CListViewHost **)a1;
  v34 = 0LL;
  pt = 0LL;
  v2 = a1;
  Item = CListViewHost::_GetItem(v1, **(_DWORD **)(a1 + 8), &v34);
  if ( Item < 0 )
    goto LABEL_39;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)v1 + 112);
  lpMem = 0LL;
  Item = (**v4)(v4, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &lpMem);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(LPVOID, struct IItem *, POINT *))(*(_QWORD *)lpMem + 48LL))(lpMem, v34, &pt);
  if ( lpMem )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 16LL))(lpMem);
  if ( Item < 0 )
LABEL_39:
    pt = 0LL;
  if ( v34 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v34 + 16LL))(v34);
  v5 = -2147024875;
  if ( Item == -2147024875 )
    return v5;
  if ( Item >= 0 )
  {
    v6 = *(CListViewHost **)v2;
    v37 = 0LL;
    v34 = 0LL;
    lpMem = 0LL;
    v31 = 0LL;
    v33 = v6;
    v32 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, (unsigned __int64 *)&v34, &v31);
    if ( v32 )
    {
      v8 = v31;
      v9 = lpMem;
      if ( v31 != lpMem )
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
      v22 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return v5;
    }
    if ( WorkAreasWithDPI < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF4D,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      CZeroInitNew::operator delete(lpMem);
LABEL_32:
      if ( WorkAreasWithDPI != -2147024875 )
      {
        if ( WorkAreasWithDPI < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x75C,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI);
          v5 = WorkAreasWithDPI;
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 24LL))(
                  v37,
                  **(_QWORD **)(v2 + 16),
                  *(_QWORD *)(v2 + 24));
          v5 = v21;
          if ( v21 < 0 )
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x75D,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v21);
          else
            v5 = 0;
        }
      }
      goto LABEL_36;
    }
    v10 = v34;
    v11 = 0;
    v12 = 0LL;
    if ( v34 )
    {
      v13 = (LONG *)((char *)lpMem + 12);
      v14 = pt;
      v15 = 0;
      LODWORD(v34) = 0;
      while ( 1 )
      {
        if ( PtInRect((const RECT *)(v13 - 3), v14) )
          goto LABEL_21;
        v14 = pt;
        v25 = *(v13 - 3);
        if ( pt.x < v25 )
          goto LABEL_46;
        if ( pt.x > *(v13 - 1) )
          break;
        v26 = 0;
LABEL_48:
        v27 = *(v13 - 2);
        if ( pt.y < v27 )
          goto LABEL_51;
        if ( pt.y > *v13 )
        {
          v27 = *v13;
LABEL_51:
          v28 = v27 - pt.y;
          goto LABEL_53;
        }
        v28 = 0;
LABEL_53:
        if ( !v12 || v26 * v26 + v28 * v28 < v15 * v15 + (int)v34 * (int)v34 )
        {
          v11 = v12;
          LODWORD(v34) = v26;
          v15 = v28;
        }
        ++v12;
        v13 += 5;
        if ( v12 >= (unsigned __int64)v10 )
          goto LABEL_57;
      }
      v25 = *(v13 - 1);
LABEL_46:
      v26 = v25 - pt.x;
      goto LABEL_48;
    }
LABEL_57:
    LODWORD(v12) = v11;
LABEL_21:
    v37 = 0LL;
    v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IItem **))*((_QWORD *)v33 + 112);
    if ( !v16 )
    {
      WorkAreasWithDPI = -2147024875;
      goto LABEL_59;
    }
    v34 = 0LL;
    v17 = (**v16)(v16, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v34);
    WorkAreasWithDPI = v17;
    if ( v17 < 0 )
    {
      v29 = 3907LL;
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v34 + 32LL))(
              v34,
              (unsigned int)v12,
              &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
              &v37);
      WorkAreasWithDPI = v17;
      if ( v17 >= 0 )
      {
        v18 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v18 + 16LL))(v18);
        }
        WorkAreasWithDPI = 0;
LABEL_27:
        if ( WorkAreasWithDPI >= 0 )
        {
          v19 = lpMem;
          if ( lpMem )
          {
            v20 = GetProcessHeap();
            HeapFree(v20, 0, v19);
          }
          WorkAreasWithDPI = 0;
          goto LABEL_31;
        }
LABEL_59:
        CZeroInitNew::operator delete(lpMem);
LABEL_31:
        v2 = a1;
        goto LABEL_32;
      }
      v29 = 3909LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v29,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x758,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Item);
  return (unsigned int)Item;
}
