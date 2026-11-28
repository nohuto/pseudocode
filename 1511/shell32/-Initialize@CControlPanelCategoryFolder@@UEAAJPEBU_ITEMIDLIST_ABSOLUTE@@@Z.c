/*
 * XREFs of ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180107960
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x180108044 (-SHGetSize@@YA_KPEAX@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Initialize(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // r8
  unsigned int v6; // r9d
  unsigned int v7; // r14d
  void *v8; // rax
  void *v9; // rbx
  size_t v10; // rax
  void *v11; // rbx

  v4 = 1;
  if ( a2 )
  {
    v5 = a2;
    v6 = 2;
    do
    {
      if ( !*(_WORD *)v5 )
        break;
      v6 += *(unsigned __int16 *)v5;
      v5 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v5 + *(unsigned __int16 *)v5);
    }
    while ( v5 );
    v7 = v6;
    v8 = CoTaskMemAlloc(v6);
    v9 = v8;
    if ( v8 )
    {
      v10 = SHGetSize(v8);
      memset_0(v9, 0, v10);
      memcpy_0(v9, a2, v7);
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v9 = 0LL;
  }
  v11 = (void *)_InterlockedExchange64((volatile __int64 *)this + 5, (__int64)v9);
  if ( v11 )
    CoTaskMemFree(v11);
  return v4 == 0 ? 0x8007000E : 0;
}
