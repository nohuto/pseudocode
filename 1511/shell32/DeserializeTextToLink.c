/*
 * XREFs of DeserializeTextToLink @ 0x180432E1C
 * Callers:
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804807E0 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     TextToBinary @ 0x18051F940 (TextToBinary.c)
 */

__int64 __fastcall DeserializeTextToLink(__int64 a1, __int64 a2, _QWORD *a3)
{
  IStream *v5; // rax
  __int64 v6; // rcx
  IStream *v7; // r14
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = SHCreateMemStream(0LL, 0);
  v7 = v5;
  if ( v5 )
  {
    Instance = TextToBinary(v6, a1, v5);
    if ( Instance >= 0 )
    {
      Instance = SHCoCreateInstance(
                   0LL,
                   &CLSID_ShellLink,
                   0LL,
                   &GUID_00000109_0000_0000_c000_000000000046,
                   (void **)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     v7);
        if ( Instance )
        {
          if ( Instance >= 0 )
            Instance = -2147467259;
        }
        else
        {
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_000214f9_0000_0000_c000_000000000046,
                       a3);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
