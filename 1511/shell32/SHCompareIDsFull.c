/*
 * XREFs of SHCompareIDsFull @ 0x18010B520
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x18037E614 (-DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall SHCompareIDsFull(__int64 a1, _WORD *a2, _WORD *a3, _DWORD *a4)
{
  int v8; // eax
  __int64 v9; // rsi
  unsigned int v10; // edi
  _WORD *v11; // rcx
  int v12; // r10d
  unsigned int v13; // edx
  _WORD *v14; // r8
  int v15; // r9d
  int v16; // ecx
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-68h] BYREF
  __int64 v20; // [rsp+28h] [rbp-60h] BYREF

  v20 = 0LL;
  v8 = STORAGE_SHGetDesktopFolderWorker(&v20);
  v9 = v20;
  v10 = v8;
  if ( v8 < 0 )
    goto LABEL_16;
  if ( a2 == a3 )
    goto LABEL_13;
  v11 = a2;
  v12 = 0;
  v13 = 0;
  if ( a2 )
  {
    v13 = 2;
    do
    {
      if ( !*v11 )
        break;
      ++v12;
      v13 += (unsigned __int16)*v11;
      v11 = (_WORD *)((char *)v11 + (unsigned __int16)*v11);
    }
    while ( v11 );
  }
  v14 = a3;
  v15 = 0;
  v16 = 0;
  if ( a3 )
  {
    v16 = 2;
    do
    {
      if ( !*v14 )
        break;
      ++v15;
      v16 += (unsigned __int16)*v14;
      v14 = (_WORD *)((char *)v14 + (unsigned __int16)*v14);
    }
    while ( v14 );
  }
  if ( v12 == v15 && v13 == v16 && !memcmp_0(a2, a3, v13) )
  {
LABEL_13:
    v10 = 0;
LABEL_14:
    if ( a4 )
      *a4 = (__int16)v10;
    goto LABEL_16;
  }
  if ( (a1 & 0xFFFF0000) != 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v9)(v9, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v19) < 0 )
      a1 = (unsigned __int16)a1;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _WORD *))(*(_QWORD *)v9 + 56LL))(v9, a1, a2, a3);
  v9 = v20;
  v10 = v18;
  if ( v18 >= 0 )
    goto LABEL_14;
  if ( a4 )
    *a4 = -1;
LABEL_16:
  if ( v9 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v10;
}
