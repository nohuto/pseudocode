/*
 * XREFs of ?_RegisterCallback@CChangeRouterProxy@@AEAAXPEAVCChangeRegistration@@K@Z @ 0x180100930
 * Callers:
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x180100760 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

void __fastcall CChangeRouterProxy::_RegisterCallback(CChangeRouterProxy *this, struct CChangeRegistration *a2, int a3)
{
  int *v3; // rax
  int v4; // ebx
  int v5; // r12d
  int v9; // esi
  int v10; // edi
  _DWORD *ItemPtr; // rax

  v3 = (int *)*((_QWORD *)this + 1);
  v4 = 0;
  v5 = *((_DWORD *)a2 + 3);
  if ( v3 )
    v9 = *v3;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 <= 0 )
  {
LABEL_6:
    ItemPtr = 0LL;
    v10 = -1;
  }
  else
  {
    while ( 1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), v10);
      if ( ItemPtr[5] == v5 )
        break;
      if ( ++v10 >= v9 )
        goto LABEL_6;
    }
  }
  if ( v10 != -1 && !*ItemPtr )
  {
    LOBYTE(v4) = *((_DWORD *)a2 + 3) == a3;
    *ItemPtr = v4 + 1;
  }
}
