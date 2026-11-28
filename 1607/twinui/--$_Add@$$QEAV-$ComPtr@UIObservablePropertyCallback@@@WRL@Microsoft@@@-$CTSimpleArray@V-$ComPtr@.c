/*
 * XREFs of ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B2888
 * Callers:
 *     ??$AddListener@V_lambda_c667d9c076b978799a1d5dc557755c3c_@@@?$ObservableProperty@_N@@QEAAJV_lambda_c667d9c076b978799a1d5dc557755c3c_@@PEAX@Z @ 0x180025618 (--$AddListener@V_lambda_c667d9c076b978799a1d5dc557755c3c_@@@-$ObservableProperty@_N@@QEAAJV_lamb.c)
 *     ??$AddListener@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@?$ObservableProperty@_N@@QEAAJV_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@PEAX@Z @ 0x18002569C (--$AddListener@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@-$ObservableProperty@_N@@QEAAJV_lamb.c)
 *     ??$AddListener@V_lambda_f38b9ba344fe97130720604e3ba8f28c_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f38b9ba344fe97130720604e3ba8f28c_@@PEAX@Z @ 0x180025720 (--$AddListener@V_lambda_f38b9ba344fe97130720604e3ba8f28c_@@@-$ObservableProperty@V-$NativeString.c)
 *     ??$AddListener@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAJV_lambda_7e4299a49560b30cdf83353370f1de1d_@@PEAX@Z @ 0x1800B1FCC (--$AddListener@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@-$ObservableProperty@V-$ComPtr@UIWIC.c)
 *     ??$AddListener@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f9abf152895b307792e64eebfc5f8219_@@PEAX@Z @ 0x1800B2158 (--$AddListener@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@-$ObservableProperty@V-$NativeString.c)
 *     ??$AddListener@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@?$ObservableProperty@PEAUHWND__@@@@QEAAJV_lambda_3d6638088535fad8bc54773006e1fbb5_@@PEAX@Z @ 0x1800B229C (--$AddListener@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@-$ObservableProperty@PEAUHWND__@@@@Q.c)
 *     ??$AddListener@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@PEAX@Z @ 0x180429114 (--$AddListener@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@-$ObservableProperty@V-$NativeString.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
        __int64 a1,
        _QWORD *a2,
        IMalloc *a3)
{
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v5; // r9
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r15
  char *v13; // rsi
  unsigned __int64 v14; // rbp
  _QWORD *v15; // r8
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v3 != v5 )
    goto LABEL_19;
  v8 = v3 + 1;
  v9 = 4294967294LL;
  result = 2147942522LL;
  if ( v8 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( v8 > v5 )
    {
      v10 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return 2147942934LL;
      if ( v5 > 0x1000 )
        v10 = v5 + 4096;
      v11 = v10;
      if ( v8 > v10 )
        v11 = v8;
      if ( v11 <= 0xFFFFFFFE )
      {
        v9 = v10;
        if ( v8 > v10 )
          v9 = v8;
      }
      v12 = 8 * v9;
      if ( is_mul_ok(v9, 8uLL) )
      {
        v13 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v9);
        if ( !v13 )
          return 2147942414LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v14 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v13);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          if ( v14 > v12 )
            memset_0(&v13[v12], 0, v14 - v12);
        }
        result = 0LL;
        *(_QWORD *)(a1 + 24) = v9;
        *(_QWORD *)a1 = v13;
      }
      else
      {
        result = 2147942934LL;
      }
    }
  }
  if ( (int)result >= 0 )
  {
LABEL_19:
    v15 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
    if ( v15 )
    {
      *v15 = 0LL;
      if ( v15 != a2 )
      {
        *v15 = *a2;
        *a2 = 0LL;
      }
    }
  }
  return result;
}
