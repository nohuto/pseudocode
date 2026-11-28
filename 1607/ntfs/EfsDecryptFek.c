/*
 * XREFs of EfsDecryptFek @ 0x1C0208E78
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0205E2C (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     EfsWaitForServiceReady @ 0x1C0203F64 (EfsWaitForServiceReady.c)
 *     EfsGetEfsStreamInfo @ 0x1C0204BE0 (EfsGetEfsStreamInfo.c)
 *     FreeKRpcMemory @ 0x1C020909C (FreeKRpcMemory.c)
 *     EfspClipSpDecryptFek @ 0x1C020911C (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C0209218 (EfspClipSpFree.c)
 *     EfsDecryptFekClient @ 0x1C02094D0 (EfsDecryptFekClient.c)
 */

__int64 __fastcall EfsDecryptFek(
        unsigned int **a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v10; // rsi
  int v12; // r14d
  int EfsStreamInfo; // edi
  int v15; // eax
  unsigned int *v16; // rdx
  unsigned int *v17; // rcx
  int v19; // [rsp+50h] [rbp-38h] BYREF
  __int128 v20; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0;
  v21 = 0;
  v10 = a9;
  v12 = a2;
  v20 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, a3, 8, &v20, 16);
    if ( EfsStreamInfo >= 0 )
    {
      v15 = EfspClipSpDecryptFek(DWORD2(v20), v20, a5, a6, a7, (__int64)&v21, (__int64)a1, (__int64)&v19, (__int64)v10);
LABEL_6:
      EfsStreamInfo = v15;
    }
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo >= 0 )
    {
      v15 = EfsDecryptFekClient(a3, v12, a8, (unsigned int)&v21, (__int64)a1, (__int64)&v19, (__int64)v10);
      goto LABEL_6;
    }
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1112246585_62835726_FeatureDescriptorDetails) && EfsStreamInfo >= 0 )
  {
    v16 = *a1;
    if ( *a1 )
    {
      if ( v21 - 32 > 0x420 || *v16 > (unsigned __int64)v21 - 32 )
      {
        memset(v16, 0, v21);
        v17 = *a1;
        if ( a4 == 3 )
          EfspClipSpFree(v17);
        else
          FreeKRpcMemory(v17);
        *a1 = 0LL;
        if ( *v10 )
        {
          FreeKRpcMemory(*v10);
          *v10 = 0LL;
        }
        return (unsigned int)-1073741306;
      }
    }
  }
  return (unsigned int)EfsStreamInfo;
}
