/*
 * XREFs of ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180328000
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x1801BDD9C (--1CDumpObject@@QEAA@XZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x1801C372C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x1801C3A94 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1801C3D1C (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     DSA_GetSize @ 0x1804B4D00 (DSA_GetSize.c)
 */

__int64 __fastcall CItemStore::DumpContents(CItemStore *this, char a2, struct IDebugOutput *a3, unsigned __int64 *a4)
{
  CItemStore *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // r15
  int *v10; // rax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r12
  unsigned int v13; // ebp
  int v14; // r14d
  struct IUnknown **ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  unsigned int v17; // edx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  unsigned __int64 v27; // [rsp+20h] [rbp-78h]
  unsigned __int64 v28; // [rsp+28h] [rbp-70h]
  unsigned __int64 v29; // [rsp+30h] [rbp-68h]
  unsigned __int64 v30; // [rsp+38h] [rbp-60h]
  unsigned __int64 v31; // [rsp+40h] [rbp-58h]
  struct IUnknown **v32; // [rsp+48h] [rbp-50h]
  unsigned __int64 v33; // [rsp+50h] [rbp-48h] BYREF
  struct IDebugOutput *v34[8]; // [rsp+58h] [rbp-40h] BYREF

  v5 = this;
  CDumpObject::Init(v34, a3, (size_t *)L"Item Store (CItemStore)", a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 4) + 24LL))(*((_QWORD *)v5 + 4));
  DSA_GetSize(*((HDSA *)v5 + 5));
  v6 = 0LL;
  v7 = (unsigned int)ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)v5 + 3), 0LL);
  v30 = 0LL;
  v27 = 0LL;
  v28 = v7 + v8 + 80;
  v9 = 0LL;
  v10 = (int *)*((_QWORD *)v5 + 5);
  v11 = 0LL;
  v31 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( v10 )
    v14 = *v10;
  else
    v14 = 0;
  if ( v14 )
  {
    v29 = -1LL;
    v27 = -1LL;
    if ( v14 <= 0 )
    {
      v9 = -1LL;
    }
    else
    {
      do
      {
        ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 5), v9);
        v32 = ItemPtr;
        if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 )
        {
          ++v13;
          v16 = (const struct _ITEMIDLIST_RELATIVE *)((__int64 (__fastcall *)(struct IUnknown *))(*ItemPtr)->lpVtbl[1].QueryInterface)(*ItemPtr);
          v18 = (unsigned int)ILGetSizeAndDepth(v16, 0LL);
          v19 = v18;
          if ( v29 < (unsigned int)v18 )
            v19 = v29;
          v29 = v19;
          v20 = (unsigned int)v18;
          if ( v30 > v18 )
            v20 = v30;
          v11 += v18;
          v30 = v20;
          IUnknown_DumpContents(v32[3], v17, a3, &v33);
          v21 = v27;
          if ( v27 >= v33 )
            v21 = v33;
          v27 = v21;
          v22 = v31;
          if ( v31 <= v33 )
            v22 = v33;
          v12 += v33;
          v31 = v22;
          v28 += v18 + v33;
          v5 = this;
        }
        LODWORD(v9) = v9 + 1;
      }
      while ( (int)v9 < v14 );
      v9 = v29;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 4) + 32LL))(*((_QWORD *)v5 + 4));
  if ( (a2 & 1) != 0 )
  {
    IDebugOutput_WriteLine(a3, (size_t *)L"Item Count: %d", v13);
    IDebugOutput_WriteLine(a3, (size_t *)L"Slot Count: %d", (unsigned int)v14);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    if ( v13 )
      v23 = (v12 + v11) / (int)v13;
    else
      v23 = 0LL;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg Item Size: %d bytes", v23);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Item Size: %d bytes", v12 + v11);
    v24 = v28;
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Size: %d bytes", v28);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min ItemId Size: %d bytes", v9);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max ItemId Size: %d bytes", v30);
    if ( v13 )
      v25 = v11 / (int)v13;
    else
      v25 = 0LL;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg ItemId Size: %d bytes", v25);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot ItemId Size: %d bytes", v11);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min PropStore Size: %d bytes", v27);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max PropStore Size: %d bytes", v31);
    if ( v13 )
      v6 = v12 / (int)v13;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg PropStore Size: %d bytes", v6);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot PropStore Size: %d bytes", v12);
  }
  else
  {
    v24 = v28;
  }
  *a4 = v24;
  CDumpObject::~CDumpObject(v34);
  return 0LL;
}
