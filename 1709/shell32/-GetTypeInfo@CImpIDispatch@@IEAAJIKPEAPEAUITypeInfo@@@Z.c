/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180025CA4
 * Callers:
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180025A40 (-GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1801ABB30 (-GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804893A0 (-GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18048C2F0 (-GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18048FE20 (-GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x1800260A0 (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, unsigned int a3, struct ITypeInfo **a4)
{
  _QWORD *v5; // rbx
  __int64 result; // rax
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v5 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    goto LABEL_3;
  result = GetTypeInfoFromLibId(
             a3,
             *((_QWORD *)this + 2),
             *((unsigned __int16 *)this + 12),
             *((unsigned __int16 *)this + 13),
             *((_QWORD *)this + 1),
             &v8);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 64LL))(v8, 0xFFFFFFFFLL, &v7) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 112LL))(v8, v7, v5) < 0 )
    {
      *v5 = v8;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
LABEL_3:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    *a4 = (struct ITypeInfo *)*v5;
    return 0LL;
  }
  return result;
}
