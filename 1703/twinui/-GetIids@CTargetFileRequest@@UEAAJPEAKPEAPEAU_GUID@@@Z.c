/*
 * XREFs of ?GetIids@CTargetFileRequest@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180395ED0
 * Callers:
 *     ?GetIids@CTargetFileRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801352E0 (-GetIids@CTargetFileRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTargetFileRequest::GetIids(CTargetFileRequest *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_42bd3355_7f88_478b_8e81_690b20340678;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
