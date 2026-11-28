/*
 * XREFs of SetPositionItemsPoints @ 0x180158454
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x18015C994 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x180045748 (-DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x18044ABDC (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044B7A0 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

struct tagPOINT *__fastcall SetPositionItemsPoints(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        struct IDataObject *a5,
        __int64 a6)
{
  __int64 v7; // rdi
  __int64 v8; // rax
  struct tagPOINT *result; // rax
  struct tagPOINT *v10; // rbx
  struct tagPOINT *v11; // rcx
  __int64 v12; // r8
  _QWORD v13[3]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-30h]
  struct IDataObject *v15; // [rsp+40h] [rbp-28h]
  _DWORD *v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-18h]

  v13[1] = 0LL;
  v13[2] = a2;
  v7 = a3;
  v13[0] = a1;
  v14 = a3;
  v15 = a5;
  v17 = a6;
  v8 = *a1;
  v16 = a4;
  result = (struct tagPOINT *)(*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 96))(a1, 0LL);
  if ( (!(_DWORD)result || (_DWORD)v7 == 1) && (unsigned int)v7 < 0x64 )
  {
    result = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (unsigned int)(v7 + 1));
    v10 = result;
    if ( result )
    {
      if ( !(unsigned int)CItemPositioning::_ComputeOffsets((CItemPositioning *)v13, result) )
        return (struct tagPOINT *)GlobalFree(v10);
      if ( (_DWORD)v7 )
      {
        v11 = v10 + 1;
        v12 = v7;
        do
        {
          v11->x -= *a4;
          ++v11;
          v11[-1].y -= a4[1];
          --v12;
        }
        while ( v12 );
      }
      CItemPositioning::_ScaleIfNeeded((CItemPositioning *)v13, v10 + 1);
      result = (struct tagPOINT *)DataObj_SetGlobal(v15, word_1806BA8E0, (HBITMAP)v10);
      if ( (int)result < 0 )
        return (struct tagPOINT *)GlobalFree(v10);
    }
  }
  return result;
}
