/*
 * XREFs of ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x180212690
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180215044 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall FmtSupportsMultiPage(struct IShellImageData *a1, struct _GUID *a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // r8d
  __int64 v4; // rdx
  __int64 v5; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellImageData *, struct _GUID *, LPVOID *))a1->lpVtbl->GetEncoderParams)(
         a1,
         a2,
         &pv) >= 0 )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)pv )
        break;
      v4 = 32LL * v3;
      v5 = EncoderSaveFlag - *(_QWORD *)((char *)pv + v4 + 8);
      if ( (_QWORD)EncoderSaveFlag == *(_QWORD *)((char *)pv + v4 + 8) )
        v5 = *((_QWORD *)&EncoderSaveFlag + 1) - *(_QWORD *)((char *)pv + v4 + 16);
      if ( !v5 && **(_DWORD **)((char *)pv + v4 + 32) == 18 )
        v2 = 1;
      ++v3;
    }
    while ( !v2 );
    CoTaskMemFree(pv);
  }
  return v2;
}
