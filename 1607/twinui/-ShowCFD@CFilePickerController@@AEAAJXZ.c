/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x18049FE50
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x180494870 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1804A2FC0 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJKAEBV_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@Z @ 0x1804921E0 (--$PerformFileOperations@V_lambda_81d18549c461d2a3f03d12cf7b108b63_@@@FileOperationHelpers@@YAJK.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  char *v2; // rdx
  int v3; // edi
  __int64 v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( this )
    v2 = (char *)this + 16;
  else
    v2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned int *))(**((_QWORD **)this + 136) + 56LL))(
         *((_QWORD *)this + 136),
         v2,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 136) + 24LL))(
           *((_QWORD *)this + 136),
           *((_QWORD *)this + 65));
    if ( v3 == -2147023673 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        v7 = *((_QWORD *)this + 18);
        v8 = &v7;
        FileOperationHelpers::PerformFileOperations<_lambda_81d18549c461d2a3f03d12cf7b108b63_>(v4, &v8);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
      }
      *((_BYTE *)this + 277) = 1;
      v3 = 0;
    }
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 5) + 136LL))((char *)this + 40);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 136) + 64LL))(*((_QWORD *)this + 136), v6);
  }
  return (unsigned int)v3;
}
