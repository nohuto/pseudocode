/*
 * XREFs of ??$ResultFromException@V_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@wil@@YAJ$$QEAV_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@Z @ 0x18043EE8C
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x180448934 (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1803D3614 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_>(__int64 a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(*(_QWORD *)a1 + 320LL, &v4, **(_QWORD **)(a1 + 8));
    if ( !*(_BYTE *)(a1 + 16)
      && ((*(_QWORD *)(*(_QWORD *)a1 + 328LL) - *(_QWORD *)(*(_QWORD *)a1 + 320LL)) & 0xFFFFFFFFFFFFFFF0uLL) == 0x10 )
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=(*(__int64 **)(a1 + 24), *(__int64 **)(*(_QWORD *)a1 + 320LL));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
