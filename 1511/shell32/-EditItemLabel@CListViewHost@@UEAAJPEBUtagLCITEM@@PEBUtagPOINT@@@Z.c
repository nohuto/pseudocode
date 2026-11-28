/*
 * XREFs of ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x180440B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180444F48 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180445428 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180445A44 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::EditItemLabel(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  int v4; // eax
  HWND v5; // rcx
  __int64 v6; // rdi
  __int64 result; // rax
  tagLVITEMINDEX v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[12]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+44h] [rbp-1Ch]
  int v11; // [rsp+4Ch] [rbp-14h]

  v8.iItem = -1;
  v8.iGroup = -1;
  if ( a2 )
  {
    v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
    if ( v4 != -1 )
      CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v4, &v8);
  }
  else
  {
    if ( a3 )
    {
      v5 = (HWND)*((_QWORD *)this + 24);
      *(_QWORD *)&Point[4] = 0LL;
      v10 = 0LL;
      v11 = 0;
      *(struct tagPOINT *)Point = *a3;
      ScreenToClient(v5, (LPPOINT)Point);
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 29) + 296LL))(*((_QWORD *)this + 29), Point);
      if ( (*(_DWORD *)&Point[8] & 0xF3000000) == 0 )
      {
        v8.iItem = v10;
        v8.iGroup = v11;
        goto LABEL_10;
      }
      v6 = *((_QWORD *)this + 29);
    }
    else
    {
      v6 = *((_QWORD *)this + 29);
    }
    (*(void (__fastcall **)(__int64, tagLVITEMINDEX, __int64, tagLVITEMINDEX *))(*(_QWORD *)v6 + 328LL))(
      v6,
      v8,
      2LL,
      &v8);
  }
LABEL_10:
  result = 2147500037LL;
  if ( v8.iItem != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)((char *)this - 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 29) + 160LL))(
               *((_QWORD *)this + 29),
               (unsigned int)v8.iItem,
               (unsigned int)v8.iGroup);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, _QWORD, _QWORD))(**((_QWORD **)this + 29) + 440LL))(
               *((_QWORD *)this + 29),
               v8,
               0LL,
               0LL);
  }
  return result;
}
